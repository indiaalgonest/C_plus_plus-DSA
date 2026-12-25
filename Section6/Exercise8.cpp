#include <iostream>
using namespace std;
 
int main() {
    int year{};
 
    cout << "Enter a year: ";
    cin >> year;
 
    bool divBy4 = (year % 4 == 0);
    bool notCentury = (year % 100 != 0);
    bool divBy400 = (year % 400 == 0);
 
    bool leap = (divBy4 && notCentury) || divBy400;
    cout << "Leap year: " << leap << endl;
    return 0;
}
