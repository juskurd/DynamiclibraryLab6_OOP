#include "Money.h"
#include <sstream>
#include <iomanip>
#include <cmath>

Money::Money() : kopiyky(0) {}

Money::Money(long long uah, int kop) {
    Init(uah, kop);
}

Money::Money(double value) {
    kopiyky = static_cast<long long>(round(value * 100));
}

Money::Money(const Money& other) {
    kopiyky = other.kopiyky;
}


void Money::Init(long long uah, int kop) {
    kopiyky = uah * 100 + kop;
}


void Money::Read() {
    long long uah;
    int kop;
    cout << "¬ведiть гривнi: ";
    cin >> uah;
    cout << "¬ведiть копiйки: ";
    cin >> kop;
    Init(uah, kop);
}

void Money::Display() const {
    cout << toString() << endl;
}

string Money::toString() const {
    long long uah = kopiyky / 100;
    int kop = abs(kopiyky % 100);
    ostringstream out;
    out << uah << "," << setw(2) << setfill('0') << kop;
    return out.str();
}

Money Money::operator+(const Money& other) const {
    return Money(0, kopiyky + other.kopiyky);
}

Money Money::operator-(const Money& other) const {
    return Money(0, kopiyky - other.kopiyky);
}

Money Money::operator*(double value) const {
    return Money(0, static_cast<long long>(round(kopiyky * value)));
}

Money Money::operator/(double value) const {
    return Money(0, static_cast<long long>(round(kopiyky / value)));
}

bool Money::operator==(const Money& other) const { return kopiyky == other.kopiyky; }
bool Money::operator!=(const Money& other) const { return kopiyky != other.kopiyky; }
bool Money::operator>(const Money& other) const { return kopiyky > other.kopiyky; }
bool Money::operator<(const Money& other) const { return kopiyky < other.kopiyky; }
bool Money::operator>=(const Money& other) const { return kopiyky >= other.kopiyky; }
bool Money::operator<=(const Money& other) const { return kopiyky <= other.kopiyky; }

long long Money::getKopiyky() const {
    return kopiyky;
}
