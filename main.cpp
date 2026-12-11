#include "book.h"
#include "Emprunt.h"

#include <cassert>
#include <iostream>

int main() {
    const Author author(1, "Douglas", "Adams", Date(3, 11, 1952));
    Book book("The Hitchhiker's Guide to the Galaxy", author, "English",
              "Science Fiction", Date(10, 12, 1979), "0345391802",
              {101, 205});

    assert(author.getId() == 1);
    assert(author.getFirstName() == "Douglas");
    assert(author.getLastName() == "Adams");
    assert(author.getBirthDate() == Date(3, 11, 1952));

    assert(book.getTitle() == "The Hitchhiker's Guide to the Galaxy");
    assert(book.getAuthor().getId() == author.getId());
    assert(book.getLanguage() == "English");
    assert(book.getGenre() == "Science Fiction");
    assert(book.getPublicationDate() == Date(10, 12, 1979));
    assert(book.getISBN() == "0345391802");
    assert(book.getPreviousBorrowerIds().size() == 2);

    book.addPreviousBorrowerId(309);
    assert(book.getPreviousBorrowerIds().size() == 3);
    assert(book.getPreviousBorrowerIds().back() == 309);

    const Emprunt emprunt(Date(12, 10, 2026), "0345391802", 101);
    assert(emprunt.getDateEmprunt() == Date(12, 10, 2026));
    assert(emprunt.getISBN() == "0345391802");
    assert(emprunt.getIdLecteur() == 101);

    std::cout << "Author, Book, and Loan tests passed." << std::endl;
}
