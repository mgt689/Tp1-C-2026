#include "date.h"
#include <stdexcept>

// --- Fonctions libres utilitaires ---

bool is_leap_year(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

bool is_date(int month, int day, int year) {
    if (month < 1 || month > 12) return false;
    if (day < 1 || day > get_days_in_month(month, year)) return false;
    if (year < 1) return false;
    return true;
}

int get_days_in_month(int month, int year) {
    if (month == 2) return is_leap_year(year) ? 29 : 28;
    if (month == 4 || month == 6 || month == 9 || month == 11) return 30;
    return 31;
}

// --- Constructeur ---

Date::Date(int month, int day, int years) : month_(month), day_(day), years_(years) {
    if (!is_date(month, day, years)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(month) + "/" +
                                    std::to_string(day) + "/" + std::to_string(years));
    }
}

// --- Getters ---

int Date::month() const { return month_; }
int Date::day() const { return day_; }
int Date::years() const { return years_; }

// --- Setters ---

void Date::updateMonth(int new_month) {
    if (!is_date(new_month, day_, years_)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(new_month) + "/" +
                                    std::to_string(day_) + "/" + std::to_string(years_));
    }
    month_ = new_month;
}

void Date::updateDay(int new_day) {
    if (!is_date(month_, new_day, years_)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(month_) + "/" +
                                    std::to_string(new_day) + "/" + std::to_string(years_));
    }
    day_ = new_day;
}

void Date::updateYears(int new_years) {
    if (!is_date(month_, day_, new_years)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(month_) + "/" +
                                    std::to_string(day_) + "/" + std::to_string(new_years));
    }
    years_ = new_years;
}

// --- Méthodes métier ---

int Date::dayOfYear() const {
    int day = day_;
    for (int i = 1; i < month_; i++) {
        day += get_days_in_month(i, years_);
    }
    return day;
}

Date Date::nextDay() const {
    if (day_ == get_days_in_month(month_, years_)) {
        if (month_ == 12) {
            return Date(1, 1, years_ + 1);
        }
        return Date(month_ + 1, 1, years_);
    }
    return Date(month_, day_ + 1, years_);
}

// --- Opérateurs de comparaison ---

bool Date::operator==(const Date& other) const {
    return years_ == other.years_ && month_ == other.month_ && day_ == other.day_;
}

bool Date::operator!=(const Date& other) const {
    return !(*this == other);
}

bool Date::operator<(const Date& other) const {
    if (years_ != other.years_) return years_ < other.years_;
    if (month_ != other.month_) return month_ < other.month_;
    return day_ < other.day_;
}

bool Date::operator>=(const Date& other) const { return !(*this < other); }
bool Date::operator>(const Date& other) const { return other < *this; }
bool Date::operator<=(const Date& other) const { return !(*this > other); }

// --- Opérateurs arithmétiques ---

Date Date::operator+(int days) const {
    if (days < 0) return *this - (-days);

    Date result = *this;
    for (int i = 0; i < days; ++i) {
        result = result.nextDay();
    }
    return result;
}

Date Date::operator-(int days) const {
    if (days < 0) return *this + (-days);

    Date result = *this;
    for (int i = 0; i < days; ++i) {
        if (result.day_ == 1) {
            if (result.month_ == 1) {
                result = Date(12, get_days_in_month(12, result.years_ - 1), result.years_ - 1);
            } else {
                int previous_month = result.month_ - 1;
                result = Date(previous_month,
                              get_days_in_month(previous_month, result.years_),
                              result.years_);
            }
        } else {
            result = Date(result.month_, result.day_ - 1, result.years_);
        }
    }
    return result;
}

Date& Date::operator+=(int days) {
    *this = *this + days;
    return *this;
}

Date& Date::operator-=(int days) {
    *this = *this - days;
    return *this;
}

// --- Opérateurs ++ et -- ---

Date& Date::operator++() { *this += 1; return *this; }
Date& Date::operator--() { *this -= 1; return *this; }

Date Date::operator++(int) {
    Date tmp = *this;
    *this += 1;
    return tmp;
}

Date Date::operator--(int) {
    Date tmp = *this;
    *this -= 1;
    return tmp;
}

// --- Opérateurs libres et affichage ---

Date operator+(int days, const Date& date) {
    return date + days;
}

std::string to_string(const Date& d) {
    return std::to_string(d.month()) + "/" + std::to_string(d.day()) + "/" +
           std::to_string(d.years());
}

std::ostream& operator<<(std::ostream& os, const Date& d) {
    os << to_string(d);
    return os;
}