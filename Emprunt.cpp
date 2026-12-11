#include "Emprunt.h"

Emprunt::Emprunt(const Date& dateEmprunt, const std::string& ISBN, int idLecteur)
    : dateEmprunt_(dateEmprunt), ISBN_(ISBN), idLecteur_(idLecteur) {}

const Date& Emprunt::getDateEmprunt() const { return dateEmprunt_; }

const std::string& Emprunt::getISBN() const { return ISBN_; }

int Emprunt::getIdLecteur() const { return idLecteur_; }
