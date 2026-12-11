#ifndef DATE_H
#define DATE_H

#include <iostream>
#include <string>

class Date {
private:
    int day;
    int month;
    int year;

    // Helper functions for input validation and calculations
    bool isLeapYear(int y) const {
        return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    }

    int getDaysInMonth(int m, int y) const {
        switch (m) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12: return 31;
            case 4: case 6: case 9: case 11: return 30;
            case 2: return isLeapYear(y) ? 29 : 28;
            default: return 0;
        }
    }

    bool isValid(int d, int m, int y) const {
        if (y < 1 || m < 1 || m > 12) return false;
        return (d >= 1 && d <= getDaysInMonth(m, y));
    }

public:
    // Constructor with input validation
    Date(int d, int m, int y) {
        if (isValid(d, m, y)) {
            day = d;
            month = m;
            year = y;
        } else {
            day = 1;
            month = 1;
            year = 2000;
        }
    }

    // Increments day by 1
    void incrementDay() {
        int maxDays = getDaysInMonth(month, year);
        if (day < maxDays) {
            day++;
        } else {
            day = 1;
            if (month < 12) {
                month++;
            } else {
                month = 1;
                year++;
            }
        }
    }

    // Prints date as DD-MM-YYYY
    void print() const {
        if (day < 10) std::cout << "0";
        std::cout << day << "-";
        if (month < 10) std::cout << "0";
        std::cout << month << "-" << year << std::endl;
    }

    // Prints date as Month DD, YYYY
    void printLng() const {
        static const std::string monthNames[] = {
            "", "January", "February", "March", "April", "May", "June",
            "July", "August", "September", "October", "November", "December"
        };
        std::cout << monthNames[month] << " " << day << ", " << year << std::endl;
    }
};

#endif // DATE_H
