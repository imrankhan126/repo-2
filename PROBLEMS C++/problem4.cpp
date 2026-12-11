#include<iostream>
using namespace std;
int main(){
float radius{}, area{};
cout<<"Enter value of Radius: ";
cin>>radius;
area = 2*3.14*radius*radius;
cout<<"Area of Circle="<<area;
return 0;
}