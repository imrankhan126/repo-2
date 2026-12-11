#ifndef NAME_H
#define NAME_H

#include <iostream>
#include <cstring>

class Name {
private:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
    Name(const char* fName, char mInitial, const char* lName) {
        firstName = new char[std::strlen(fName) + 1];
        std::strcpy(firstName, fName);

        middleInitial = mInitial;

        lastName = new char[std::strlen(lName) + 1];
        std::strcpy(lastName, lName);
    }

    Name(const Name& other) {
        firstName = new char[std::strlen(other.firstName) + 1];
        std::strcpy(firstName, other.firstName);

        middleInitial = other.middleInitial;

        lastName = new char[std::strlen(other.lastName) + 1];
        std::strcpy(lastName, other.lastName);
    }
    ~Name() {
        delete[] firstName;
        delete[] lastName;
    }

    friend std::ostream& operator<<(std::ostream& os, const Name& _name) {
        os << _name.firstName << " " << _name.middleInitial << ". " << _name.lastName;
        return os;
    }
};

#endif // NAME_H
