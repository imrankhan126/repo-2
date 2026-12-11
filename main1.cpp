fraction.h
#ifndef FRACTION_H
#define FRACTION_H

class fraction {
private:
    int numerator{};
    int denominator{1};

public:
    fraction();
    fraction(int num, int den);
    int getNumerator() const;
    int getDenominator() const;
    void setNumerator(int num);
    void setDenominator(int den);
    void print() const;
};

#endif // FRACTION_H
fraction.cpp
#include "fraction.h"

fraction::fraction() : numerator(0), denominator(1) {}

fraction::fraction(int num, int den) : numerator(num), denominator(den) {}

int fraction::getNumerator() const {
    return numerator;
}

int fraction::getDenominator() const {
    return denominator;
}

void fraction::setNumerator(int num) {
    numerator = num;
}

void fraction::setDenominator(int den) {
    denominator = den;
}

void fraction::print() const {
    std::cout << numerator << "/" << denominator << std::endl;
}