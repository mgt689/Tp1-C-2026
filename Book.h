#ifndef BOOK_H
#define BOOK_H

#include "Author.h"
#include "Date.h"

#include <string>
#include <vector>
#include <iostream>

class Book {
public:
    // TODO : initialiser les informations du livre et commencer par le rendre disponible.
    Book(const std::string& title, const Author& author,
         const std::string& language, const std::string& genre,
         const Date& publicationDate, const std::string& ISBN,
         const std::vector<int>& previousBorrowerIds = {});

    // TODO : écrire les accesseurs pour les informations du livre.
    const std::string& getTitle() const;
    const Author& getAuthor() const;
    const std::string& getLanguage() const;
    const std::string& getGenre() const;
    const Date& getPublicationDate() const;
    const std::string& getISBN() const;
    const std::vector<int>& getPreviousBorrowerIds() const;
    bool isAvailable() const;
    int getCurrentBorrowerId() const;

    // TODO : ajouter les opérations d'emprunt et de retour.
    // Refuser un emprunt si le livre est déjà pris.
    // Refuser un retour si l'identifiant ne correspond pas à l'emprunteur actuel.
    void addPreviousBorrowerId(int id);
    bool borrow(int readerId);
    bool returnBook(int readerId);

private:
    std::string title_;
    Author author_;
    std::string language_;
    std::string genre_;
    Date publicationDate_;
    std::string ISBN_;
    std::vector<int> previousBorrowerIds_;
    int currentBorrowerId_;
};

// TODO : afficher toutes les informations du livre et sa disponibilité.
std::ostream& operator<<(std::ostream& os, const Book& book);

#endif
