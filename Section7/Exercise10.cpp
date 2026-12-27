#include <iostream>
using namespace std;
 
int main() {
    int a{}, b{}, c{};
 
    cout << "Enter three sides: ";
    cin >> a >> b >> c;
 
    // A valid triangle must satisfy the triangle inequality:
    // the sum of every pair of sides must be greater than the third side.
    if (a + b <= c || a + c <= b || b + c <= a)
        cout << "Not a triangle" << endl;
    // All three sides are equal.
    else if (a == b && b == c)
        cout << "Equilateral" << endl;
    // Exactly two sides are equal.
    else if (a == b || b == c || a == c)
        cout << "Isosceles" << endl;
    // None of the sides are equal.
    else
        cout << "Scalene" << endl;
    return 0;
}
