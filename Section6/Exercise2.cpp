#include <iostream>
using namespace std;
 
int main() {
    int n{};
 
    cout << "Enter a number: ";
    cin >> n;
 
    cout << "Even: " << (n % 2 == 0) << endl;
    cout << "Odd: " << (n % 2 != 0) << endl;
    return 0;
}
