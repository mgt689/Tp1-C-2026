#ifndef DATE_H
#define DATE_H

#include <iostream>

// TODO : représenter une date avec un jour, un mois et une année.
// Les méthodes de Date.cpp doivent vérifier qu'une date existe vraiment.
class Date {
public:
    // TODO : écrire le constructeur et choisir comment signaler une date invalide.
    Date(int month, int day, int year);

    // TODO : écrire les accesseurs simples.
    int getMonth() const;
    int getDay() const;
    int getYear() const;
    bool isValid() const;

private:
    int month_;
    int day_;
    int year_;
};

// TODO : utiliser ces aides pour vérifier les dates, notamment les années bissextiles.
bool isLeapYear(int year);
int daysInMonth(int month, int year);

// TODO : afficher la date dans un format lisible.
std::ostream& operator<<(std::ostream& os, const Date& date);

#endif
