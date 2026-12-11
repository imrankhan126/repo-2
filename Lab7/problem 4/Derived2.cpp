#include "Derived2.h"

Derived2::Derived2(int x, int y, int z) : Derived1(x, y), c(z) {
    cout << "Derived2" << endl;
}

Derived2::Derived2(const Derived2& obj) : Derived1(obj), c(obj.c) {
    cout << "Derived2 Copy Constructor" << endl;
}

Derived2& Derived2::operator=(const Derived2& obj) {
    cout << "Derived2::operator=" << endl;
    if (this != &obj) {
        Derived1::operator=(obj);
        c = obj.c;
    }
    return *this;
}

void Derived2::setValue(int z) {
    cout << "Derived2::setValue" << endl;
    c = z;
}

ostream& operator<<(ostream& out, const Derived2& obj) {
    out << "Derived2::operator<<" << endl;
    out << static_cast<const Derived1&>(obj); // Parent class ka operator<< call kiya
    out << "Derived2 value: " << obj.c << endl;
    return out;
}

Derived2::~Derived2() {
    cout << "~Derived2" << endl;
}
