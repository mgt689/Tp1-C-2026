#include "Emprunt.h"

#include <stdexcept>

Emprunt::Emprunt(const Date& dateEmprunt, const std::string& ISBN, int idLecteur)
    : dateEmprunt_(dateEmprunt), ISBN_(ISBN), idLecteur_(idLecteur) {
    if (ISBN.empty() || idLecteur <= 0) {
        throw std::invalid_argument("Invalid loan information");
    }
}

const Date& Emprunt::getDateEmprunt() const { return dateEmprunt_; }

const std::string& Emprunt::getISBN() const { return ISBN_; }

int Emprunt::getIdLecteur() const { return idLecteur_; }
