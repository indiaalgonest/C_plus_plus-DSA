/* Program in C++ to demonstrate the four types of functions: 
1. No arguments and no return value
2. With arguments and no return value
3. No arguments but with a return value
4. With arguments and with a return value */
#include <iostream>
using namespace std;
//No arguments and no return value
void greet() {
    cout << "Hello, welcome to the function demonstration!" << endl;
}

//With arguments and no return value
void printValues(int a, int b) {
    cout << "The values are: " << a << " and " << b << endl;
}

//No arguments but with a return value
int getNumber() {
    return 42;
}

//With arguments and with a return value
int add(int a, int b) {
    return a + b;
}
int main() {
    // Calling the function with no arguments and no return value
    greet();

    // Calling the function with arguments and no return value
    printValues(10, 20);

    // Calling the function with no arguments but with a return value
    int number = getNumber();
    cout << "The number is: " << number << endl;

    // Calling the function with arguments and with a return value
    int sum = add(5, 15);
    cout << "The sum is: " << sum << endl;

    return 0;
}