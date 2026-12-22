/*Write a program that takes the following inputs from the user:
Student Name
Roll Number
Marks*/
#include <iostream>
using namespace std;

int main() {
    string name;
    int rollNumber;
    float marks;

    cout << "Enter student name: ";
    cin >> name;
    cout << "Enter roll number: ";
    cin >> rollNumber;
    cout << "Enter marks: ";
    cin >> marks;
    cout <<"------- Student Details-------" << endl;
    cout << "Name   : " << name << endl;
    cout << "Roll   : " << rollNumber << endl;
    cout << "Marks  : " << marks << endl;

    return 0;
}