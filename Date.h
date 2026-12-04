#ifndef DATE_H
#define DATE_H

#include <iostream>
#include <string>

class Date {
public:
    // Constructeur avec paramètres par défaut
    Date(int month = 1, int day = 1, int years = 1);

    // Getters (const)
    int month() const;
    int day() const;
    int years() const;

    // Setters
    void updateMonth(int new_month);
    void updateDay(int new_day);
    void updateYears(int new_years);

    // Méthodes métier
    int dayOfYear() const;
    Date nextDay() const;

    // Opérateurs de comparaison
    bool operator==(const Date& other) const;
    bool operator!=(const Date& other) const;
    bool operator<(const Date& other) const;
    bool operator>(const Date& other) const;
    bool operator<=(const Date& other) const;
    bool operator>=(const Date& other) const;

    // Opérateurs arithmétiques
    Date operator+(int days) const;
    Date operator-(int days) const;
    Date& operator+=(int days);
    Date& operator-=(int days);

    // Opérateurs d'incrémentation et décrémentation
    Date& operator++();    // Préfixe : ++date
    Date& operator--();    // Préfixe : --date
    Date operator++(int);  // Postfixe : date++
    Date operator--(int);  // Postfixe : date--

private:
    int month_;
    int day_;
    int years_;
};

// Fonctions libres (utilitaires et opérateurs symétriques / I/O)
bool is_leap_year(int year);
bool is_date(int month, int day, int year);
int get_days_in_month(int month, int year);
std::string to_string(const Date& d);
Date operator+(int days, const Date& date);
std::ostream& operator<<(std::ostream& os, const Date& d);

#endif // DATE_H