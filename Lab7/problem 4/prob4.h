#ifndef PROB4_H
#define PROB4_H

#include <iostream>
using namespace std;

class Base {
private:
    int a;
public:
    Base(int x);
    Base(const Base& obj);
    Base& operator=(const Base& obj);
    friend ostream& operator<<(ostream& out, const Base& obj);
    ~Base();
};

#endif
