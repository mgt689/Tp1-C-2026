#include "book.h"

#include <stdexcept>

Book::Book(const std::string& title, const Author& author,
           const std::string& language, const std::string& genre,
           const Date& publicationDate, const std::string& ISBN,
           const std::vector<int>& previousBorrowerIds)
    : title_(title), author_(author), language_(language), genre_(genre),
      publicationDate_(publicationDate), ISBN_(ISBN),
      previousBorrowerIds_(previousBorrowerIds), currentBorrowerId_(0) {
    if (title.empty() || ISBN.empty()) {
        throw std::invalid_argument("Invalid book information");
    }
}

const std::string& Book::getTitle() const { return title_; }

const Author& Book::getAuthor() const { return author_; }

const std::string& Book::getLanguage() const { return language_; }

const std::string& Book::getGenre() const { return genre_; }

const Date& Book::getPublicationDate() const { return publicationDate_; }

const std::string& Book::getISBN() const { return ISBN_; }

const std::vector<int>& Book::getPreviousBorrowerIds() const {
    return previousBorrowerIds_;
}

bool Book::isAvailable() const {
    return currentBorrowerId_ == 0;
}

int Book::getCurrentBorrowerId() const {
    return currentBorrowerId_;
}

void Book::addPreviousBorrowerId(int id) {
    previousBorrowerIds_.push_back(id);
}

bool Book::borrow(int readerId) {
    if (readerId <= 0 || !isAvailable()) {
        return false;
    }
    currentBorrowerId_ = readerId;
    return true;
}

bool Book::returnBook(int readerId) {
    if (currentBorrowerId_ != readerId) {
        return false;
    }
    previousBorrowerIds_.push_back(readerId);
    currentBorrowerId_ = 0;
    return true;
}

std::ostream& operator<<(std::ostream& os, const Book& book) {
    os << "Title: " << book.getTitle() << "\n"
       << book.getAuthor() << "\n"
       << "Language: " << book.getLanguage() << "\n"
       << "Genre: " << book.getGenre() << "\n"
       << "Published: " << book.getPublicationDate() << "\n"
       << "ISBN: " << book.getISBN() << "\n"
       << "Status: " << (book.isAvailable() ? "available" : "borrowed");
    return os;
}