#include "Reader.h"

#include <stdexcept>

Reader::Reader(int id, const std::string& firstName, const std::string& lastName)
    : id_(id), firstName_(firstName), lastName_(lastName) {
    if (id <= 0 || firstName.empty() || lastName.empty()) {
        throw std::invalid_argument("Invalid reader information");
    }
}

int Reader::getId() const { return id_; }

const std::string& Reader::getFirstName() const { return firstName_; }

const std::string& Reader::getLastName() const { return lastName_; }

const std::vector<std::string>& Reader::getBorrowedISBNs() const {
    return borrowedISBNs_;
}

bool Reader::hasBorrowedISBN(const std::string& ISBN) const {
    for (std::size_t i = 0; i < borrowedISBNs_.size(); ++i) {
        if (borrowedISBNs_[i] == ISBN) {
            return true;
        }
    }
    return false;
}

bool Reader::addBorrowedISBN(const std::string& ISBN) {
    if (ISBN.empty() || hasBorrowedISBN(ISBN)) {
        return false;
    }
    borrowedISBNs_.push_back(ISBN);
    return true;
}

bool Reader::removeBorrowedISBN(const std::string& ISBN) {
    for (std::size_t i = 0; i < borrowedISBNs_.size(); ++i) {
        if (borrowedISBNs_[i] == ISBN) {
            borrowedISBNs_.erase(borrowedISBNs_.begin() + i);
            return true;
        }
    }
    return false;
}

std::ostream& operator<<(std::ostream& os, const Reader& reader) {
    os << "Reader: " << reader.getFirstName() << " " << reader.getLastName()
       << " (ID " << reader.getId() << ")\nBorrowed books: ";
    const std::vector<std::string>& ISBNs = reader.getBorrowedISBNs();
    if (ISBNs.empty()) {
        os << "none";
    } else {
        for (std::size_t i = 0; i < ISBNs.size(); ++i) {
            if (i > 0) {
                os << ", ";
            }
            os << ISBNs[i];
        }
    }
    return os;
}
