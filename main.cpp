
#include <iostream>
using namespace std;

class fraction{
    private:
    int numerator;
    int denominator;
    public:
    int getNumerator() const;
    int getDenominator() const;
     void setNumerator(int num);
    void setDenominator(int den);
    void print() const;
};