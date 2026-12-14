#include "Author.h"

#include <stdexcept>

Author::Author(int id, const std::string& firstName,
               const std::string& lastName, const Date& birthDate)
    : id_(id), firstName_(firstName), lastName_(lastName),
      birthDate_(birthDate) {
    if (id <= 0 || firstName.empty() || lastName.empty()) {
        throw std::invalid_argument("Invalid author information");
    }
}

int Author::getId() const { return id_; }

const std::string& Author::getFirstName() const { return firstName_; }

const std::string& Author::getLastName() const { return lastName_; }

const Date& Author::getBirthDate() const { return birthDate_; }

std::ostream& operator<<(std::ostream& os, const Author& author) {
    os << "Author: " << author.getFirstName() << " " << author.getLastName()
       << " (ID " << author.getId() << "), born " << author.getBirthDate();
    return os;
}
