#include <iostream>
using namespace std;
 
int main() {
    int month{}, days{};
 
    cout << "Enter month (1-12): ";
    cin >> month;
 
    switch (month) {
        case 2:  days = 28; break;
        case 4: case 6: case 9: case 11:
            days = 30; break;
        default: days = 31;
    }
    cout << "Days = " << days << endl;
    return 0;
}
