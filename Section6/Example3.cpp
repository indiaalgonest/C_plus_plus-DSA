// Logical operators are used to combine multiple conditions in a single expression. In C++, the logical operators are:
// 1. Logical AND (&&): Returns true if both operands are true.
// 2. Logical OR (||): Returns true if at least one of the operands is true.
// 3. Logical NOT (!): Returns true if the operand is false, and vice versa.
#include <iostream>
using namespace std;    

int main()
{
    int a{20};
    bool hasID{true};          // Logical NOT
    cout << "a > 10 && hasID: " << (a > 10 && hasID) << endl; // Logical AND
    cout << "a < 10 || hasID: " << (a < 10 || hasID) << endl; // Logical OR
    cout << "! hasID: " << !hasID << endl;                     // Logical NOT

    return 0;
}