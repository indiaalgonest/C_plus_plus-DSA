/*Write a program that:
Takes two integer numbers as input from the user
Prints their sum, difference, and product in a clear format*/
#include <iostream>
using namespace std;

int main()
{
    int a;
    int b;
    cout<<"Enter first number: ";
    cin>>a;
    cout<<"Enter second number: ";
    cin>>b;
    cout<<"Sum: "<<a+b<<endl;
    cout<<"Difference: "<<a-b<<endl;
    cout<<"Product: "<<a*b<<endl;
    return 0;
}