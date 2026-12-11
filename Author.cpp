#include "Author.h"

Author::Author(int id, const std::string& firstName,
               const std::string& lastName, const Date& birthDate)
    : id_(id), firstName_(firstName), lastName_(lastName),
      birthDate_(birthDate) {}

int Author::getId() const { return id_; }

const std::string& Author::getFirstName() const { return firstName_; }

const std::string& Author::getLastName() const { return lastName_; }

const Date& Author::getBirthDate() const { return birthDate_; }
