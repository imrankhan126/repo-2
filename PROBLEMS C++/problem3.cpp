#include<iostream>
using namespace std;
int main (){
    int num{}, cube{}, square{};
    cout<<"Enter a number: ";
    cin>>num;
    square=num*num;
    cube=num*num*num;
    cout<<"Square="<<square<<endl;
    cout<<"cube="<<cube;
    return 0;
}