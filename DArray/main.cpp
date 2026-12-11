#include <iostream>
#include <string>
#include "DArray.h"
using namespace std;
int main() {
    DArray<int> darr1;
    for (int j{}; j < 5; ++j) {
        darr1.push_back(j * 10);
    }
    cout << "Int Array (darr1): " << darr1 << endl;
    cout << "Size: " << darr1.size() << ", Capacity: " << darr1.capacity() << endl;

    DArray<int> darr2 = darr1;
    if (darr1 == darr2) {
        cout << "darr1 and darr2 is both equal!" << endl;
    }
    DArray<double> doubleArr;
    doubleArr.push_back(1.5);
    doubleArr.push_back(2.75);
    cout << "Double Array: " << doubleArr << endl;

    DArray<string> strArr;
    strArr.push_back("OOP");
    strArr.push_back("Template");
    cout << "String Array: " << strArr << endl;
    return 0;
}