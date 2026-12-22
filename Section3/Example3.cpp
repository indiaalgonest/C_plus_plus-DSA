#include<iostream>
using namespace std;

int main()
{
    string name;
    int age;
    cout << "Enter your name: ";
    cin >> name;//read name from user input
    cout << "Enter your age: ";
    cin >> age;//read age from user input
    //display the entered details
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    return 0;
}