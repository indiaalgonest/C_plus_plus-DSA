#include <iostream>
using namespace std;

int main() {
    int a{}, b{};

    cout << "=== Simple Calculator ===" << endl;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    // Decimal copies, so division keeps the decimal part
    double x = a;
    double y = b;

    cout << "\n--- Arithmetic ---" << endl;
    cout << a << " + " << b << " = " << a + b << endl;
    cout << a << " - " << b << " = " << a - b << endl;
    cout << a << " * " << b << " = " << a * b << endl;
    cout << a << " / " << b << " = " << x / y << endl;
    cout << a << " % " << b << " = " << a % b << endl;

    cout << "\n--- Comparison ---" << endl;
    cout << "a > b  : " << (a > b) << endl;
    cout << "a < b  : " << (a < b) << endl;
    cout << "a == b : " << (a == b) << endl;

    cout << "\n--- Extras ---" << endl;
    cout << "Average = " << (x + y) / 2 << endl;
    cout << "Both positive: " << (a > 0 && b > 0) << endl;
    cout << "Either even: " << (a % 2 == 0 || b % 2 == 0) << endl;

    double percent = x / y;
    percent *= 100;
    cout << a << " is " << percent << "% of " << b << endl;
    return 0;
}
