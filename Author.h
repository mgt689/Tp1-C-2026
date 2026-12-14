#ifndef AUTHOR_H
#define AUTHOR_H

#include "Date.h"

#include <iostream>
#include <string>

class Author {
public:
    Author(int id, const std::string& firstName, const std::string& lastName,
           const Date& birthDate);

    int getId() const;
    const std::string& getFirstName() const;
    const std::string& getLastName() const;
    const Date& getBirthDate() const;

private:
    int id_;
    std::string firstName_;
    std::string lastName_;
    Date birthDate_;
};

std::ostream& operator<<(std::ostream& os, const Author& author);

#endif
