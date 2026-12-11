#ifndef DERIVED1_H
#define DERIVED1_H

#include "prob4.h"

class Derived1 : public Base {
private:
    int b;
public:
    Derived1(int x, int y);
    Derived1(const Derived1& obj);
    Derived1& operator=(const Derived1& obj);
    friend ostream& operator<<(ostream& out, const Derived1& obj);
    ~Derived1();
};

#endif
