// Milestone 3: Number Toolkit (STARTER FILE)
// main() is already complete. Your job: fill in every TODO function below,
// one step at a time, and test each step from the menu.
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

// ---------- main: menu loop (already complete, do not change) ----------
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

// ---------- Function definitions: YOUR WORK ----------

// STEP 1: print the menu
void showMenu() {
    // TODO: print this menu (one cout per line):
    //   a blank line + "===== Number Toolkit ====="
    //   "1. Even or Odd"
    //   "2. Square and Cube"
    //   "3. Factorial"
    //   "4. Prime Check"
    //   "5. Area (square and rectangle)"
    //   "6. Swap Two Numbers"
    //   "7. Min and Max"
    //   "0. Exit"
    //   then print "Your choice: " (no endl)
}

// STEP 2: true when n is even
bool isEven(int n) {
    // TODO: return true when n is even (hint: n % 2 == 0)
    return false;
}

// STEP 3: base raised to exp (exp defaults to 2)
// Note: do NOT write "= 2" here. The default is already in the declaration.
int power(int base, int exp) {
    // TODO: start result at 1, multiply by base, exp times, then return result
    return 0;
}

// STEP 4: n! = 1 x 2 x ... x n
long long factorial(int n) {
    // TODO: start result at 1, loop i from 1 to n, multiply, return result
    return 0;
}

// STEP 5: true when n is prime
bool isPrime(int n) {
    // TODO: numbers below 2 are not prime
    // TODO: loop i from 2 to n - 1; if n % i == 0 return false
    // TODO: after the loop, return true
    return false;
}

// STEP 6: two overloaded versions of area
int area(int side) {
    // TODO: return the area of a square
    return 0;
}

int area(int length, int width) {
    // TODO: return the area of a rectangle
    return 0;
}

// STEP 7: swap the values of the caller's variables
void swapNumbers(int &a, int &b) {
    // TODO: use a third variable temp to swap a and b
}

// STEP 8: send back the smaller and larger value
void minMax(int a, int b, int &mn, int &mx) {
    // TODO: if a < b then mn = a and mx = b, otherwise the other way round
}
