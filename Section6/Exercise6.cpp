#include <iostream>
using namespace std;
 
int main() {
    int n{};
 
    cout << "Enter a 3-digit number: ";
    cin >> n;
 
    int hundreds = n / 100;
    int tens = (n / 10) % 10;
    int ones = n % 10;
 
    cout << "Hundreds = " << hundreds << endl;
    cout << "Tens = " << tens << endl;
    cout << "Ones = " << ones << endl;
    return 0;
}
