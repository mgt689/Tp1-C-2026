#ifndef EMPRUNT_H
#define EMPRUNT_H

#include "Date.h"

#include <string>

class Emprunt {
public:
    Emprunt(const Date& dateEmprunt, const std::string& ISBN, int idLecteur);

    const Date& getDateEmprunt() const;
    const std::string& getISBN() const;
    int getIdLecteur() const;

private:
    Date dateEmprunt_;
    std::string ISBN_;
    int idLecteur_;
};

#endif
