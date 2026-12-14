#ifndef READER_H
#define READER_H

#include <string>
#include <vector>
#include <iostream>

class Reader {
public:
    // TODO : créer un lecteur sans livre emprunté au départ.
    Reader(int id, const std::string& firstName, const std::string& lastName);

    // TODO : écrire les accesseurs.
    int getId() const;
    const std::string& getFirstName() const;
    const std::string& getLastName() const;
    const std::vector<std::string>& getBorrowedISBNs() const;

    // TODO : parcourir borrowedISBNs_ pour rechercher, ajouter ou retirer un ISBN.
    bool hasBorrowedISBN(const std::string& ISBN) const;
    bool addBorrowedISBN(const std::string& ISBN);
    bool removeBorrowedISBN(const std::string& ISBN);

private:
    int id_;
    std::string firstName_;
    std::string lastName_;
    std::vector<std::string> borrowedISBNs_;
};

// TODO : afficher le lecteur et les ISBN des livres qu'il détient.
std::ostream& operator<<(std::ostream& os, const Reader& reader);

#endif
