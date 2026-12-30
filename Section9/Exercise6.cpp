#include <iostream>
using namespace std;
 
int power(int base, int exp = 2) {
    int result = 1;
    for (int i = 1; i <= exp; i++) {
        result = result * base;
    }
    return result;
}
 
int main() {
    int n{};
 
    cout << "Enter a number: ";
    cin >> n;
 
    cout << n << " squared = " << power(n) << endl;
    cout << n << " cubed = " << power(n, 3) << endl;
    return 0;
}
