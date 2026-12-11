#include<iostream>
using namespace std;
int main()
{
    float celsius{}, fahrenheit{};
    cout<<"Enter temperature in Celsius :";
    cin>>celsius;
    fahrenheit = (celsius*1.8)+32;
    cout<<"Tempreature in Fahrenhiet="<<fahrenheit;
    return 0;
}