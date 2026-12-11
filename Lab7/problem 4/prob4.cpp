#include "prob4.h"

Base::Base(int x) : a(x) {
    cout << "Base" << endl;
}

Base::Base(const Base& obj) : a(obj.a) {
    cout << "Base Copy Constructor" << endl;
}

Base& Base::operator=(const Base& obj) {
    cout << "Base::operator=" << endl;
    if (this != &obj) {
        a = obj.a;
    }
    return *this;
}

ostream& operator<<(ostream& out, const Base& obj) {
    out << "Base::operator<<" << endl;
    out << "Base value: " << obj.a << endl;
    return out;
}

Base::~Base() {
    cout << "~Base" << endl;
}
