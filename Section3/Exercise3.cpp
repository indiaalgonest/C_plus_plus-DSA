/*Write a program that:
Asks the user to enter their name
Asks the user to enter their age
Prints a message like: "Hello, [Name]! You are [Age] years old."*/
#include <iostream>
using namespace std;

int main() {
    string name;
    int age;

    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;

    cout << "Hello, " << name << "! You are " << age << " years old." << endl;

    return 0;
}