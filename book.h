#ifndef BOOK_H
#define BOOK_H

#include "Author.h"
#include "Date.h"

#include <string>
#include <vector>

class Book {
public:
    Book(const std::string& title, const Author& author,
         const std::string& language, const std::string& genre,
         const Date& publicationDate, const std::string& ISBN,
         const std::vector<int>& previousBorrowerIds = {});

    const std::string& getTitle() const;
    const Author& getAuthor() const;
    const std::string& getLanguage() const;
    const std::string& getGenre() const;
    const Date& getPublicationDate() const;
    const std::string& getISBN() const;
    const std::vector<int>& getPreviousBorrowerIds() const;

    void addPreviousBorrowerId(int id);

private:
    std::string title_;
    Author author_;
    std::string language_;
    std::string genre_;
    Date publicationDate_;
    std::string ISBN_;
    std::vector<int> previousBorrowerIds_;
};

#endif
