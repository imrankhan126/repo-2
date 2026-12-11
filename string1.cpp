#include "string.h"
#include <cstring>

// Parameterized Constructor
String::String(const char* str) {
    if (str == nullptr) {
        length = 0;
        buffer = new char[1];
        buffer[0] = '\0';
    } else {
        length = std::strlen(str);
        buffer = new char[length + 1];
        std::strcpy(buffer, str);
    }
}

// Copy Constructor (Deep Copy)
String::String(const String& other) {
    length = other.length;
    buffer = new char[length + 1];
    std::strcpy(buffer, other.buffer);
}

// Destructor
String::~String() {
    delete[] buffer;
}

// Overloaded Stream Insertion Operator
std::ostream& operator<<(std::ostream& os, const String& rhs) {
    os << rhs.buffer;
    return os;
}
