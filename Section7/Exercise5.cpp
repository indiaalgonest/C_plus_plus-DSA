#include <iostream>
using namespace std;
 
int main() {
    double num1{}, num2{}, result{};
    char op{};
 
    cout << "Enter expression: ";
    cin >> num1 >> op >> num2;
 
    switch (op) {
        case '+': result = num1 + num2; break;
        case '-': result = num1 - num2; break;
        case '*': result = num1 * num2; break;
        case '/': result = num1 / num2; break;
        default:
            cout << "Invalid operator" << endl;
            return 0;
    }
    cout << "Result = " << result << endl;
    return 0;
}
