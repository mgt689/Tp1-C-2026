#include "Library.h"

#include <iostream>

int main() {
    Library library;
    Date testdate(07, 02, 2006);
    std::cout << " ta date d'anniversaire " << testdate << std::endl;
    // TODO - Avancer petit à petit et compiler après chaque étape :
    //
    // 1. Tester Date : dates valides, dates invalides et année bissextile.
    // 2. Créer 3 auteurs et les ajouter à library.
    // 3. Créer au moins 10 livres et 3 lecteurs, puis les ajouter.
    // 4. Afficher les auteurs, livres et lecteurs avec operator<<.
    // 5. Emprunter plusieurs livres et afficher le résultat.
    // 6. Vérifier qu'un livre déjà emprunté ne peut pas être emprunté
    //    une deuxième fois, même par un autre lecteur.
    // 7. Essayer un retour par le mauvais lecteur, puis par le bon lecteur.
    // 8. Tester les recherches, le pourcentage et le classement des lecteurs.
    //
    // Conseil : teste une règle à la fois avec des messages ou des assert.

    std::cout << "Complete the TODO steps in the classes and test them here.\n";
    return 0;
}
