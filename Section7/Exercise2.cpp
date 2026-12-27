#include <iostream>
using namespace std;
 
int main() {
    int a{}, b{};
 
    cout << "Enter two numbers: ";
    cin >> a >> b;
 
    if (a > b)
        cout << "Larger = " << a << endl;
    else if (b > a)
        cout << "Larger = " << b << endl;
    else
        cout << "Both are equal" << endl;
    return 0;
}
