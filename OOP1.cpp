#include <iostream>
#include <string>

class Date {
private:
    int day;
    int month;
    int year;

    bool isLeapYear(int y) const {
        return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    }

    int daysInMonth(int m, int y) const {
        switch (m) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                return 31;
            case 4: case 6: case 9: case 11:
                return 30;
            case 2:
                return isLeapYear(y) ? 29 : 28;
            default:
                return 0;
        }
    }

    bool isValid(int d, int m, int y) const {
        if (y < 1 || m < 1 || m > 12) return false;
        if (d < 1 || d > daysInMonth(m, y)) return false;
        return true;
    }

public:
    // Constructor with input validation
    Date(int d, int m, int y) {
        if (isValid(d, m, y)) {
            day = d;
            month = m;
            year = y;
        } else {
            // Default to a safe fallback or handle invalid input
            day = 1;
            month = 1;
            year = 2000;
        }
    }

    // Increment day by 1 with roll-over handling for months and years
    void incrementDay() {
        day++;
        if (day > daysInMonth(month, year)) {
            day = 1;
            month++;
            if (month > 12) {
                month = 1;
                year++;
            }
        }
    }

    // Prints date in DD-MM-YYYY format (e.g., 20-10-2026)
    void print() const {
        if (day < 10) std::cout << "0";
        std::cout << day << "-";
        if (month < 10) std::cout << "0";
        std::cout << month << "-" << year << std::endl;
    }

    // Prints date in Month Name DD, YYYY format (e.g., October 20, 2026)
    void printIng() const {
        static const std::string months[] = {
            "", "January", "February", "March", "April", "May", "June",
            "July", "August", "September", "October", "November", "December"
        };
        std::cout << months[month] << " " << day << ", " << year << std::endl;
    }
};

int main() {
    Date date1(20, 10, 2026), date2{date1};
    date1.incrementDay(); // Increment day by 1 -> becomes 21-10-2026
    date1.print();        // It prints 21-10-2026 (or 20-10-2026 if called before increment)
    date1.printIng();     // It prints October 21, 2026
    return 0;
}
