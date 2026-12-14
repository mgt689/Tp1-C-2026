#ifndef READER_H
#define READER_H

#include <string>
#include <vector>
#include <iostream>

class Reader {
public:
    Reader(int id, const std::string& firstName, const std::string& lastName);

    int getId() const;
    const std::string& getFirstName() const;
    const std::string& getLastName() const;
    const std::vector<std::string>& getBorrowedISBNs() const;

    bool hasBorrowedISBN(const std::string& ISBN) const;
    bool addBorrowedISBN(const std::string& ISBN);
    bool removeBorrowedISBN(const std::string& ISBN);

private:
    int id_;
    std::string firstName_;
    std::string lastName_;
    std::vector<std::string> borrowedISBNs_;
};

std::ostream& operator<<(std::ostream& os, const Reader& reader);

#endif
