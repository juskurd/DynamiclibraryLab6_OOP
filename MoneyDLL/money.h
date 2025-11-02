#pragma once

#ifdef MONEYDLL_EXPORTS
#define MONEYDLL_API __declspec(dllexport)
#else
#define MONEYDLL_API __declspec(dllimport)
#endif

#include <iostream>
#include <string>
using namespace std;

class MONEYDLL_API Money {
private:
    long long kopiyky;

public:
    Money();
    Money(long long uah, int kop);
    Money(double value);
    Money(const Money& other);

    void Init(long long uah, int kop);
    void Read();
    void Display() const;
    string toString() const;

    Money operator+(const Money& other) const;
    Money operator-(const Money& other) const;
    Money operator*(double value) const;
    Money operator/(double value) const;

    bool operator==(const Money& other) const;
    bool operator!=(const Money& other) const;
    bool operator>(const Money& other) const;
    bool operator<(const Money& other) const;
    bool operator>=(const Money& other) const;
    bool operator<=(const Money& other) const;

    long long getKopiyky() const;
};