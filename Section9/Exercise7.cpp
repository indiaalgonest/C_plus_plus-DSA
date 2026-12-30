#include <iostream>
using namespace std;
 
void minMax(int a, int b, int &mn, int &mx) {
    if (a < b) {
        mn = a;
        mx = b;
    } else {
        mn = b;
        mx = a;
    }
}
 
int main() {
    int a{}, b{}, mn{}, mx{};
 
    cout << "Enter two numbers: ";
    cin >> a >> b;
 
    minMax(a, b, mn, mx);
    cout << "Min = " << mn << ", Max = " << mx << endl;
    return 0;
}
