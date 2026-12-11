#include "Derived1.h"

Derived1::Derived1(int x, int y) : Base(x), b(y) {
    cout << "Derived1" << endl;
}

Derived1::Derived1(const Derived1& obj) : Base(obj), b(obj.b) {
    cout << "Derived1 Copy Constructor" << endl;
}

Derived1& Derived1::operator=(const Derived1& obj) {
    cout << "Derived1::operator=" << endl;
    if (this != &obj) {
        Base::operator=(obj);
        b = obj.b;
    }
    return *this;
}

ostream& operator<<(ostream& out, const Derived1& obj) {
    out << "Derived1::operator<<" << endl;
    out << static_cast<const Base&>(obj); // Parent class ka operator<< call kiya
    out << "Derived1 value: " << obj.b << endl;
    return out;
}

Derived1::~Derived1() {
    cout << "~Derived1" << endl;
}
