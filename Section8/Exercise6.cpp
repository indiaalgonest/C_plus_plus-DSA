#include <iostream>
using namespace std;
 
int main() {
    int n{};
    bool isPrime = true;
 
    cout << "Enter a number: ";
    cin >> n;
 
    if (n < 2) isPrime = false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }
    if (isPrime) cout << n << " is prime" << endl;
    else         cout << n << " is not prime" << endl;
    return 0;
}
