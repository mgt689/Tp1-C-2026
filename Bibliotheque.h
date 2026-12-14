#pragma once

#include "Author.h"
#include "book.h"
#include "Emprunt.h"
#include "Reader.h"

#include <string>
#include <vector>

class Bibliotheque
{
public:
    const std::vector<Author>& getAuthors() const;
    const std::vector<Book>& getBooks() const;
    const std::vector<Reader>& getReaders() const;
    const std::vector<Emprunt>& getLoans() const;

    bool addAuthor(const Author& author);
    bool addBook(const Book& book);
    bool addReader(const Reader& reader);

    bool borrowBook(int readerId, const std::string& ISBN, const Date& date);
    bool returnBook(int readerId, const std::string& ISBN);

    std::vector<Book> getBooksByAuthor(int authorId) const;
    std::vector<Book> getBorrowedBooks() const;
    double getBorrowedBookPercentage() const;
    std::vector<Book> getBooksBorrowedByReader(int readerId) const;
    std::vector<Reader> getReadersByBorrowCount() const;

private:
    std::vector<Author> authors_;
    std::vector<Book> books_;
    std::vector<Reader> readers_;
    std::vector<Emprunt> loans_;
};
