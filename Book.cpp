#include "Book.h"

// TODO - Étapes suggérées :
// 1. Écrire le constructeur et initialiser l'identifiant de l'emprunteur actuel
//    avec une valeur qui signifie « aucun emprunteur ».
// 2. Écrire les accesseurs.
// 3. Écrire isAvailable en regardant s'il y a un emprunteur actuel.
// 4. Écrire borrow et returnBook en vérifiant les règles avant de modifier le livre.
// 5. Conserver l'identifiant d'un lecteur dans l'historique lors d'un retour.
// 6. Écrire operator<< pour afficher toutes les informations.

Book::Book(const std::string& title, const Author& author, const std::string& language, const std::string& genre, const Date& publicationDate, const std::string& ISBN, const std::vector<int>& previousBorrowerIds)
 : title_(title), author_(author), language_(language), genre_(genre), publicationDate_(publicationDate), ISBN_(ISBN), previousBorrowerIds_(previousBorrowerIds), currentBorrowerId_(0){
}

const std::string& Book::getTitle() const
{
	return title_;// TODO: insérer une instruction return ici
}

const Author& Book::getAuthor() const
{
	return author_;// TODO: insérer une instruction return ici
}

const std::string& Book::getLanguage() const
{
	return language_;// TODO: insérer une instruction return ici
}

const std::string& Book::getGenre() const
{
	return genre_;
}

const Date& Book::getPublicationDate() const
{
	return publicationDate_;
}

const std::string& Book::getISBN() const
{
	return ISBN_;
}

const std::vector<int>& Book::getPreviousBorrowerIds() const
{
	return previousBorrowerIds_; 
}
bool Book::isAvailable() const
{ 
	if(currentBorrowerId_ == 0){
		return true;
	}else{
		return false;
    }
}

int Book::getCurrentBorrowerId() const
{
	return currentBorrowerId_;
}

void Book::addPreviousBorrowerId(int id)
{
	previousBorrowerIds_.push_back(id);
}

bool Book::borrow(int readerId)
{
	if (readerId <= 0 || !isAvailable())
    return false;

currentBorrowerId_ = readerId;
return true;
}

bool Book::returnBook(int readerId)
{if (currentBorrowerId_ != readerId)
    return false;

addPreviousBorrowerId(readerId);
currentBorrowerId_ = 0;
return true;
} 

std::ostream& operator<<(std::ostream& os, const Book& book)
{
	std::ostream& operator<<(std::ostream& os, const Book& book)
{
    os << "Title: " << book.getTitle()
       << ", Author: " << book.getAuthor()
       << ", Language: " << book.getLanguage()
       << ", Genre: " << book.getGenre()
       << ", Publication Date: " << book.getPublicationDate()
       << ", ISBN: " << book.getISBN()
       << ", Previous Borrower IDs: ";

    const std::vector<int>& ids = book.getPreviousBorrowerIds();

    for (std::size_t i = 0; i < ids.size(); ++i)
    {
        if (i > 0)
            os << ", ";

        os << ids[i];
    }

    return os;
}
}
