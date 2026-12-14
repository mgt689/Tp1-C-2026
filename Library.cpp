#include "Library.h"

// TODO - Commencer par écrire les accesseurs et les méthodes d'ajout.
// Pour ajouter un élément, parcourir la liste et refuser un doublon.
//
// Pour emprunter un livre :
// 1. chercher le lecteur avec son identifiant;
// 2. chercher le livre avec son ISBN;
// 3. vérifier que le livre est disponible;
// 4. mettre à jour le lecteur et le livre;
// 5. ajouter un objet Loan à loans_.
//
// Pour rendre un livre, vérifier que ce lecteur est bien son emprunteur actuel.
// Ensuite, écrire les recherches et le classement demandés dans Library.h.

const std::vector<Author>& Library::getAuthors() const
{
    // TODO: insérer une instruction return ici
}

const std::vector<Book>& Library::getBooks() const
{
    // TODO: insérer une instruction return ici
}

const std::vector<Reader>& Library::getReaders() const
{
    // TODO: insérer une instruction return ici
}

const std::vector<Loan>& Library::getLoans() const
{
    // TODO: insérer une instruction return ici
}

bool Library::addAuthor(const Author& author)
{
    return false;
}

bool Library::addBook(const Book& book)
{
    return false;
}

bool Library::addReader(const Reader& reader)
{
    return false;
}

bool Library::borrowBook(int readerId, const std::string& ISBN, const Date& date)
{
    return false;
}

bool Library::returnBook(int readerId, const std::string& ISBN)
{
    return false;
}

std::vector<Book> Library::getBooksByAuthor(int authorId) const
{
    return std::vector<Book>();
}

std::vector<Book> Library::getBorrowedBooks() const
{
    return std::vector<Book>();
}

double Library::getBorrowedBookPercentage() const
{
    return 0.0;
}

std::vector<Book> Library::getBooksBorrowedByReader(int readerId) const
{
    return std::vector<Book>();
}

std::vector<Reader> Library::getReadersByBorrowCount() const
{
    return std::vector<Reader>();
}
