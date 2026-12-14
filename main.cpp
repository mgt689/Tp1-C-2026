#include "Bibliotheque.h"
#include "Author.h"

#include <cstdlib>
#include <iostream>

void check(bool passed, const char* message) {
    if (!passed) {
        std::cerr << "Test failed: " << message << "\n";
        std::exit(EXIT_FAILURE);
    }
}

int main() {
    Bibliotheque library;

    Author author1(1, "Douglas", "Adams", Date(3, 11, 1952));
    Author author2(2, "Jules", "Verne", Date(2, 8, 1828));
    Author author3(3, "Agatha", "Christie", Date(9, 15, 1890));

    if (!library.addAuthor(author1) ||
        !library.addAuthor(author2) ||
        !library.addAuthor(author3)) {
        std::cerr << "Could not add authors.\n";
        return 1;
    }
    check(!library.addAuthor(author1), "duplicate author is rejected");

    if (!library.addBook(Book("The Hitchhiker's Guide to the Galaxy",
                              author1, "English", "Science Fiction",
                              Date(10, 12, 1979), "0345391802")) ||
        !library.addBook(Book("The Restaurant at the End of the Universe",
                              author1, "English", "Science Fiction",
                              Date(10, 1, 1980), "0345391810")) ||
        !library.addBook(Book("Life, the Universe and Everything",
                              author1, "English", "Science Fiction",
                              Date(8, 1, 1982), "0345391829")) ||
        !library.addBook(Book("So Long, and Thanks for All the Fish",
                              author1, "English", "Science Fiction",
                              Date(1, 1, 1984), "0345391837")) ||
        !library.addBook(Book("Twenty Thousand Leagues Under the Sea",
                              author2, "French", "Adventure",
                              Date(1, 1, 1870), "9780000000001")) ||
        !library.addBook(Book("Journey to the Center of the Earth",
                              author2, "French", "Adventure",
                              Date(1, 1, 1864), "9780000000002")) ||
        !library.addBook(Book("Around the World in Eighty Days",
                              author2, "French", "Adventure",
                              Date(1, 1, 1872), "9780000000003")) ||
        !library.addBook(Book("Murder on the Orient Express",
                              author3, "English", "Detective",
                              Date(1, 1, 1934), "9780000000004")) ||
        !library.addBook(Book("And Then There Were None",
                              author3, "English", "Detective",
                              Date(1, 1, 1939), "9780000000005")) ||
        !library.addBook(Book("The ABC Murders",
                              author3, "English", "Detective",
                              Date(1, 1, 1936), "9780000000006"))) {
        std::cerr << "Could not add books.\n";
        return 1;
    }

    if (!library.addReader(Reader(101, "John", "Doe")) ||
        !library.addReader(Reader(205, "Jane", "Smith")) ||
        !library.addReader(Reader(309, "Sam", "Brown"))) {
        std::cerr << "Could not add readers.\n";
        return 1;
    }

    const bool firstLoan = library.borrowBook(
        101, "0345391802", Date(12, 10, 2026));
    const bool duplicateLoan = library.borrowBook(
        101, "0345391802", Date(12, 10, 2026));
    const bool secondReaderLoan = library.borrowBook(
        205, "0345391802", Date(12, 10, 2026));
    const bool secondBookLoan = library.borrowBook(
        205, "0345391810", Date(12, 10, 2026));
    const bool wrongReaderReturn = library.returnBook(205, "0345391802");
    const bool correctReturn = library.returnBook(101, "0345391802");
    const bool loanAfterReturn = library.borrowBook(
        205, "0345391802", Date(10, 13, 2026));

    check(firstLoan, "first loan succeeds");
    check(!duplicateLoan, "reader cannot borrow the same book twice");
    check(!secondReaderLoan, "another reader cannot borrow an unavailable book");
    check(secondBookLoan, "reader can borrow another available book");
    check(!wrongReaderReturn, "only the borrower can return a book");
    check(correctReturn, "the borrower can return the book");
    check(loanAfterReturn, "a returned book can be borrowed again");

    check(library.getBooksByAuthor(1).size() == 4,
          "books can be found by author");
    check(library.getBorrowedBooks().size() == 2,
          "borrowed books can be listed");
    check(library.getBorrowedBookPercentage() == 20.0,
          "borrowed book percentage is correct");
    check(library.getBooksBorrowedByReader(205).size() == 2,
          "books borrowed by a reader can be listed");
    check(library.getLoans().size() == 3, "loans are recorded");

    std::cout << "Library contents:\n\n";
    for (std::size_t i = 0; i < library.getBooks().size(); ++i) {
        std::cout << library.getBooks()[i] << "\n\n";
    }

    std::cout << "Readers:\n";
    for (std::size_t i = 0; i < library.getReaders().size(); ++i) {
        std::cout << library.getReaders()[i] << "\n\n";
    }

    std::cout << "Borrowed books: " << library.getBorrowedBooks().size()
              << " (" << library.getBorrowedBookPercentage() << "%)\n";
    std::cout << "All basic library tests passed.\n";
    return 0;
}
