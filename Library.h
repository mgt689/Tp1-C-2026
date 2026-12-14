#pragma once

#include "Author.h"
#include "Book.h"
#include "Date.h"
#include "Loan.h"
#include "Reader.h"

#include <string>
#include <vector>

class Library
{
public:
    // TODO : retourner les listes conservées dans la bibliothèque.
    const std::vector<Author>& getAuthors() const;
    const std::vector<Book>& getBooks() const;
    const std::vector<Reader>& getReaders() const;
    const std::vector<Loan>& getLoans() const;

    // TODO : ajouter un élément seulement si son identifiant ou son ISBN
    // n'est pas déjà utilisé.
    bool addAuthor(const Author& author);
    bool addBook(const Book& book);
    bool addReader(const Reader& reader);

    // TODO : chercher le lecteur et le livre avec des boucles.
    // Emprunter seulement si les deux existent et si le livre est disponible.
    bool borrowBook(int readerId, const std::string& ISBN, const Date& date);
    // TODO : seul le lecteur qui détient le livre peut le rendre.
    bool returnBook(int readerId, const std::string& ISBN);

    // TODO : écrire les recherches demandées par l'énoncé.
    // Pour le pourcentage : nombre de livres empruntés / nombre total * 100.
    // Pour le classement : comparer le nombre de livres de chaque lecteur.
    std::vector<Book> getBooksByAuthor(int authorId) const;
    std::vector<Book> getBorrowedBooks() const;
    double getBorrowedBookPercentage() const;
    std::vector<Book> getBooksBorrowedByReader(int readerId) const;
    std::vector<Reader> getReadersByBorrowCount() const;

private:
    std::vector<Author> authors_;
    std::vector<Book> books_;
    std::vector<Reader> readers_;
    std::vector<Loan> loans_;
};
