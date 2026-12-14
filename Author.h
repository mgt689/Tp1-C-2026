#ifndef AUTHOR_H
#define AUTHOR_H

#include "Date.h"

#include <iostream>
#include <string>

class Author {
public:
    // TODO : un auteur doit avoir un identifiant, un prénom, un nom et une date valide.
    Author(int id, const std::string& firstName, const std::string& lastName,
           const Date& birthDate);

    // TODO : retourner chaque information sans la modifier.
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

// TODO : afficher toutes les informations de l'auteur avec <<.
std::ostream& operator<<(std::ostream& os, const Author& author);

#endif
