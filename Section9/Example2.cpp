//Write a function that returns the larger of two numbers.
#include <iostream>
using namespace std;

int maxOfTwo(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    int maxNumber = maxOfTwo(num1, num2);
    cout << "The larger number is: " << maxNumber << endl;

    return 0;
}