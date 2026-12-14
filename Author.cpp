#include "Author.h"

// TODO - Étapes suggérées :
// 1. Écrire le constructeur en initialisant chaque attribut.
// 2. Écrire les quatre accesseurs.
// 3. Écrire operator<< pour afficher l'identifiant, le prénom, le nom
//    et la date de naissance.

Author::Author(int id, const std::string& firstName, const std::string& lastName, const Date& birthDate): id_(id), firstName_(firstName), lastName_(lastName), birthDate_(birthDate) 
{ 
}

int Author::getId() const
{
	return id_;
}

const std::string& Author::getFirstName() const
{
	return firstName_;
}

const std::string& Author::getLastName() const
{
	return lastName_;	
}

const Date& Author::getBirthDate() const
{
	return birthDate_;
}

std::ostream& operator<<(std::ostream& os, const Author& author)
{
	return os << "Author Id: " << author.getId() << ",Name: " << author.getFirstName() << " " << author.getLastName() << " , Birth Date:" << author.getBirthDate();
}
