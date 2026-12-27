/*A cinema sells tickets by age. Take the age as input and print the ticket price.
*/
#include <iostream>
using namespace std;

int main() {
    int age{};
    cout << "Enter age: ";
    cin >> age;
    
    if (age < 5) {
        cout << "Ticket price: Free" << endl;
    } else if (age < 13) {
        cout << "Ticket price: Rs 100" << endl;
    } else if (age < 60) {
        cout << "Ticket price: Rs 200" << endl;
    } else {
        cout << "Ticket price: Rs 120" << endl;
    }
    cout << "Program ends" << endl;
    return 0;
}