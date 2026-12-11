#include<iostream>
using namespace std;
int main(){
    float student1,student2,student3,student4,student5, average;
    cout<<"Enter marks of five studnet: "<<endl;
    cin>>student1>>student2>>student3>>student4>>student5;
    average =(student1+student2+student3+student4+student5)/5;
    cout<<"Average of five student of marks: "<<average;
    return 0;
}