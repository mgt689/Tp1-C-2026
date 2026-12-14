#ifndef LOAN_H
#define LOAN_H

#include "Date.h"

#include <string>

class Loan {
public:
    // TODO : un emprunt enregistre sa date, l'ISBN du livre et l'identifiant du lecteur.
    Loan(const Date& loanDate, const std::string& ISBN, int readerId);

    // TODO : écrire les accesseurs.
    const Date& getLoanDate() const;
    const std::string& getISBN() const;
    int getReaderId() const;

private:
    Date loanDate_;
    std::string ISBN_;
    int readerId_;
};

#endif
