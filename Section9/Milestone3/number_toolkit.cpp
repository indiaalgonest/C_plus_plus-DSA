// Milestone 3: Number Toolkit (FINAL CODE)
// A menu-driven program built from small functions.
#include <iostream>
using namespace std;

// ---------- Function declarations (prototypes) ----------
void showMenu();
bool isEven(int n);
int power(int base, int exp = 2);          // default argument: square
long long factorial(int n);
bool isPrime(int n);
int area(int side);                        // square
int area(int length, int width);           // rectangle (overloaded)
void swapNumbers(int &a, int &b);          // pass by reference
void minMax(int a, int b, int &mn, int &mx);

// ---------- main: menu loop (already complete) ----------
int main() {
    int choice{};

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1: {
                int n{};
                cout << "Enter a number: ";
                cin >> n;
                if (isEven(n)) {
                    cout << n << " is even" << endl;
                } else {
                    cout << n << " is odd" << endl;
                }
                break;
            }
            case 2: {
                int n{};
                cout << "Enter a number: ";
                cin >> n;
                cout << n << " squared = " << power(n) << endl;
                cout << n << " cubed = " << power(n, 3) << endl;
                break;
            }
            case 3: {
                int n{};
                cout << "Enter a number (0 to 20): ";
                cin >> n;
                if (n < 0 || n > 20) {
                    cout << "Please enter a number from 0 to 20" << endl;
                } else {
                    cout << n << "! = " << factorial(n) << endl;
                }
                break;
            }
            case 4: {
                int n{};
                cout << "Enter a number: ";
                cin >> n;
                if (isPrime(n)) {
                    cout << n << " is prime" << endl;
                } else {
                    cout << n << " is not prime" << endl;
                }
                break;
            }
            case 5: {
                int side{}, l{}, w{};
                cout << "Enter side of a square: ";
                cin >> side;
                cout << "Enter length and width of a rectangle: ";
                cin >> l >> w;
                cout << "Square area = " << area(side) << endl;
                cout << "Rectangle area = " << area(l, w) << endl;
                break;
            }
            case 6: {
                int a{}, b{};
                cout << "Enter two numbers: ";
                cin >> a >> b;
                swapNumbers(a, b);
                cout << "After swap: a = " << a << ", b = " << b << endl;
                break;
            }
            case 7: {
                int a{}, b{}, mn{}, mx{};
                cout << "Enter two numbers: ";
                cin >> a >> b;
                minMax(a, b, mn, mx);
                cout << "Min = " << mn << ", Max = " << mx << endl;
                break;
            }
            case 0:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 0);

    return 0;
}

// ---------- Function definitions ----------

// STEP 1: print the menu
void showMenu() {
    cout << "\n===== Number Toolkit =====" << endl;
    cout << "1. Even or Odd" << endl;
    cout << "2. Square and Cube" << endl;
    cout << "3. Factorial" << endl;
    cout << "4. Prime Check" << endl;
    cout << "5. Area (square and rectangle)" << endl;
    cout << "6. Swap Two Numbers" << endl;
    cout << "7. Min and Max" << endl;
    cout << "0. Exit" << endl;
    cout << "Your choice: ";
}

// STEP 2: true when n is even
bool isEven(int n) {
    return n % 2 == 0;
}

// STEP 3: base raised to exp (exp defaults to 2)
int power(int base, int exp) {
    int result = 1;
    for (int i = 1; i <= exp; i++) {
        result = result * base;
    }
    return result;
}

// STEP 4: n! = 1 x 2 x ... x n
long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result = result * i;
    }
    return result;
}

// STEP 5: true when n is prime
bool isPrime(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

// STEP 6: two overloaded versions of area
int area(int side) {
    return side * side;
}

int area(int length, int width) {
    return length * width;
}

// STEP 7: swap the values of the caller's variables
void swapNumbers(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// STEP 8: send back the smaller and larger value
void minMax(int a, int b, int &mn, int &mx) {
    if (a < b) {
        mn = a;
        mx = b;
    } else {
        mn = b;
        mx = a;
    }
}
