#include "Bibliotheque.h"

const std::vector<Author>& Bibliotheque::getAuthors() const {
    return authors_;
}

const std::vector<Book>& Bibliotheque::getBooks() const {
    return books_;
}

const std::vector<Reader>& Bibliotheque::getReaders() const {
    return readers_;
}

const std::vector<Emprunt>& Bibliotheque::getLoans() const {
    return loans_;
}

bool Bibliotheque::addAuthor(const Author& author) {
    for (std::size_t i = 0; i < authors_.size(); ++i) {
        if (authors_[i].getId() == author.getId()) {
            return false;
        }
    }
    authors_.push_back(author);
    return true;
}

bool Bibliotheque::addBook(const Book& book) {
    bool authorExists = false;
    for (std::size_t i = 0; i < authors_.size(); ++i) {
        if (authors_[i].getId() == book.getAuthor().getId()) {
            authorExists = true;
        }
    }
    if (!authorExists) {
        return false;
    }

    for (std::size_t i = 0; i < books_.size(); ++i) {
        if (books_[i].getISBN() == book.getISBN()) {
            return false;
        }
    }
    books_.push_back(book);
    return true;
}

bool Bibliotheque::addReader(const Reader& reader) {
    for (std::size_t i = 0; i < readers_.size(); ++i) {
        if (readers_[i].getId() == reader.getId()) {
            return false;
        }
    }
    readers_.push_back(reader);
    return true;
}

bool Bibliotheque::borrowBook(int readerId, const std::string& ISBN,
                              const Date& date) {
    for (std::size_t i = 0; i < readers_.size(); ++i) {
        if (readers_[i].getId() == readerId) {
            for (std::size_t j = 0; j < books_.size(); ++j) {
                if (books_[j].getISBN() == ISBN && books_[j].isAvailable()) {
                    if (!readers_[i].addBorrowedISBN(ISBN)) {
                        return false;
                    }
                    if (!books_[j].borrow(readerId)) {
                        readers_[i].removeBorrowedISBN(ISBN);
                        return false;
                    }
                    loans_.push_back(Emprunt(date, ISBN, readerId));
                    return true;
                }
            }
        }
    }
    return false;
}

bool Bibliotheque::returnBook(int readerId, const std::string& ISBN) {
    for (std::size_t i = 0; i < readers_.size(); ++i) {
        if (readers_[i].getId() == readerId &&
            readers_[i].hasBorrowedISBN(ISBN)) {
            for (std::size_t j = 0; j < books_.size(); ++j) {
                if (books_[j].getISBN() == ISBN &&
                    books_[j].returnBook(readerId)) {
                    readers_[i].removeBorrowedISBN(ISBN);
                    return true;
                }
            }
        }
    }
    return false;
}

std::vector<Book> Bibliotheque::getBooksByAuthor(int authorId) const {
    std::vector<Book> result;
    for (std::size_t i = 0; i < books_.size(); ++i) {
        if (books_[i].getAuthor().getId() == authorId) {
            result.push_back(books_[i]);
        }
    }
    return result;
}

std::vector<Book> Bibliotheque::getBorrowedBooks() const {
    std::vector<Book> result;
    for (std::size_t i = 0; i < books_.size(); ++i) {
        if (!books_[i].isAvailable()) {
            result.push_back(books_[i]);
        }
    }
    return result;
}

double Bibliotheque::getBorrowedBookPercentage() const {
    if (books_.empty()) {
        return 0.0;
    }
    return 100.0 * getBorrowedBooks().size() / books_.size();
}

std::vector<Book> Bibliotheque::getBooksBorrowedByReader(int readerId) const {
    std::vector<Book> result;
    for (std::size_t i = 0; i < books_.size(); ++i) {
        if (!books_[i].isAvailable() &&
            books_[i].getCurrentBorrowerId() == readerId) {
            result.push_back(books_[i]);
        }
    }
    return result;
}

std::vector<Reader> Bibliotheque::getReadersByBorrowCount() const {
    std::vector<Reader> result = readers_;
    for (std::size_t i = 0; i < result.size(); ++i) {
        for (std::size_t j = i + 1; j < result.size(); ++j) {
            if (result[j].getBorrowedISBNs().size() >
                result[i].getBorrowedISBNs().size()) {
                Reader temporary = result[i];
                result[i] = result[j];
                result[j] = temporary;
            }
        }
    }
    return result;
}
