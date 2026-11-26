#include "credit.h"
#include <iomanip>

using namespace std;

Credit::Credit() {
    name = "";
    sum = 0;
    currency = "";
    rate = 0;
}

Credit::Credit(string name, double sum, string currency, double rate) {
    this->name = name;
    this->sum = sum;
    this->currency = currency;
    this->rate = rate;
}

Credit::Credit(const Credit& other) {
    name = other.name;
    sum = other.sum;
    currency = other.currency;
    rate = other.rate;
}

Credit::Credit(Credit&& other) noexcept {
    name = move(other.name);
    sum = other.sum;
    currency = move(other.currency);
    rate = other.rate;
}

Credit& Credit::operator=(const Credit& other) {
    if (this != &other) {
        name = other.name;
        sum = other.sum;
        currency = other.currency;
        rate = other.rate;
    }

    return *this;
}

Credit& Credit::operator=(Credit&& other) noexcept {
    if (this != &other) {
        name = move(other.name);
        sum = other.sum;
        currency = other.currency;
        rate = other.rate;
    }

    return *this;
}

double Credit::getSum() const {
    return sum;
}

string Credit::getName() const {
    return name;
}

bool Credit::operator<(const Credit& other) const {
    if (sum != other.sum) {
        return sum < other.sum;
    }

    if (name != other.name) {
        return name < other.name;
    }

    if (currency != other.currency) {
        return currency < other.currency;
    }

    return rate < other.rate;
}

bool Credit::operator==(const Credit& other) const {
    return name == other.name &&
           sum == other.sum &&
           currency == other.currency &&
           rate == other.rate;
}

ostream& operator<<(ostream& out, const Credit& credit) {
    out << fixed;

    out << "Название: " << credit.name << endl
        << "Сумма: " << setprecision(0) << credit.sum << endl
        << "Валюта: " << credit.currency << endl
        << "Ставка: " << setprecision(1) << credit.rate << "%";

    return out;
};
