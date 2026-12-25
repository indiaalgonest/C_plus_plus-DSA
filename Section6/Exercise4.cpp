#include <iostream>
using namespace std;
 
int main() {
    int age{};
 
    cout << "Enter your age: ";
    cin >> age;
 
    bool eligible = (age >= 18 && age <= 60);
    cout << "Eligible: " << eligible << endl;
    return 0;
}
