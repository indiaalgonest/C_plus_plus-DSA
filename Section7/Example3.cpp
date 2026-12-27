// Learning nested if statements in C++17
#include <iostream>
using namespace std;

int main() {
    int age = 10;
    bool hasID = false;
    
    if (age >= 18) {
        if (hasID) {
            cout << "Entry allowed" << endl;
        } else {
            cout << "Please bring your ID" << endl;
        }
    } else {
        cout << "Entry not allowed: under 18" << endl;
    }
    cout << "Program ends" << endl;
    return 0;

}