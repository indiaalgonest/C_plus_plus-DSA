//Learning switch statements in C++17
#include <iostream>
using namespace std;

int main() {
    double a{}, b{};
    char op{};
    
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Enter operator (+ - * /): ";
    cin >> op;
    
    double result{};
    
    switch (op) {
        case '+': result = a + b; break;
        case '-': result = a - b; break;
        case '*': result = a * b; break;
        case '/': result = a / b; break;
        default:
            cout << "Invalid operator" << endl;
            return 0;
    }
 
    cout << "Result = " << result << endl;

    cout << "Program ends" << endl;
    return 0;
}