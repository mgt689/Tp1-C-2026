#include "book.h"

Book::Book(const std::string& title, const Author& author,
           const std::string& language, const std::string& genre,
           const Date& publicationDate, const std::string& ISBN,
           const std::vector<int>& previousBorrowerIds)
    : title_(title), author_(author), language_(language), genre_(genre),
      publicationDate_(publicationDate), ISBN_(ISBN),
      previousBorrowerIds_(previousBorrowerIds) {}

const std::string& Book::getTitle() const { return title_; }

const Author& Book::getAuthor() const { return author_; }

const std::string& Book::getLanguage() const { return language_; }

const std::string& Book::getGenre() const { return genre_; }

const Date& Book::getPublicationDate() const { return publicationDate_; }

const std::string& Book::getISBN() const { return ISBN_; }

const std::vector<int>& Book::getPreviousBorrowerIds() const {
    return previousBorrowerIds_;
}

void Book::addPreviousBorrowerId(int id) {
    previousBorrowerIds_.push_back(id);
}