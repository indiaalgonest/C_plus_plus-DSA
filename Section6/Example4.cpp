//Assignment operators
#include <iostream>
using namespace std;

int main()
{
    int a = 10, b = 5;
    cout << "a = " << a << endl;   // Assignment
    cout << "b = " << b << endl;   // Assignment

    a += b; // Addition assignment
    cout << "a += b: " << a << endl;

    a -= b; // Subtraction assignment
    cout << "a -= b: " << a << endl;

    a *= b; // Multiplication assignment
    cout << "a *= b: " << a << endl;

    a /= b; // Division assignment
    cout << "a /= b: " << a << endl;

    a %= b; // Modulus assignment
    cout << "a %= b: " << a << endl;

    return 0;
}