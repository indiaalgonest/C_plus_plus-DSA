#include <iostream>
using namespace std;
 
int main() {
    int n{};
    cout << "Enter N: ";
    cin >> n;
 
    for (int i = 1; i <= n; i++) cout << i << " ";
    cout << endl;
 
    int j = 1;
    while (j <= n) { cout << j << " "; j++; }
    cout << endl;
 
    int k = 1;
    do { cout << k << " "; k++; } while (k <= n);
    cout << endl;
    return 0;
}
