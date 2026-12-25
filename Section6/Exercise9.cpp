#include <iostream>
using namespace std;
 
int main() {
    int n{};
 
    cout << "Enter a number: ";
    cin >> n;
 
    cout << "Positive: " << (n > 0) << endl;
    cout << "Even: " << (n % 2 == 0) << endl;
    cout << "Positive and even: " << (n > 0 && n % 2 == 0) << endl;
    cout << "Zero or negative: " << !(n > 0) << endl;
    return 0;
}
