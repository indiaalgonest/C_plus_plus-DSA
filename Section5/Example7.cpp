//Declare an integer variable named age 
#include <iostream>
using namespace std;

int main() {
    string name{};
    int age{};
    double marks{};
    // cout << "Enter your name: ";
    // cin >> name;
    // cout << "Enter your age: ";
    // cin >> age;
    // cout << "Enter the marks: ";
    // cin >> marks;
    // cout <<"\nName  : " <<name<<endl;
    // cout << "Age    : " <<age<<endl;
    // cout << "Marks  : " <<marks<<endl;
    cout <<"Enter student Name Age and Marks :";
    cin >>name >>age >>marks;
    cout <<"\nName  : " <<name<<endl;
    cout << "Age    : " <<age<<endl;
    cout << "Marks  : " <<marks<<endl;
    return 0;
}