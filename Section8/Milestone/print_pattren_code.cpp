// Milestone 2: Pattern Printer (FINAL CODE)
// Prints 5 patterns for a number of rows N using nested loops.
#include <iostream>
using namespace std;

int main() {
    // STEP 1: Read the number of rows
    int n{};
    cout << "=== Pattern Printer ===" << endl;
    cout << "Enter number of rows: ";
    cin >> n;

    // STEP 2: Pattern 1 - Right triangle
    cout << "\n--- Pattern 1: Right Triangle ---" << endl;
    for (int row = 1; row <= n; row++) {
        for (int col = 1; col <= row; col++) {
            cout << "*";
        }
        cout << endl;
    }

    // STEP 3: Pattern 2 - Inverted triangle
    cout << "\n--- Pattern 2: Inverted Triangle ---" << endl;
    for (int row = 1; row <= n; row++) {
        for (int col = 1; col <= n - row + 1; col++) {
            cout << "*";
        }
        cout << endl;
    }

    // STEP 4: Pattern 3 - Number triangle
    cout << "\n--- Pattern 3: Number Triangle ---" << endl;
    for (int row = 1; row <= n; row++) {
        for (int col = 1; col <= row; col++) {
            cout << col;
        }
        cout << endl;
    }

    // STEP 5: Pattern 4 - Pyramid (spaces first, then stars)
    cout << "\n--- Pattern 4: Pyramid ---" << endl;
    for (int row = 1; row <= n; row++) {
        for (int sp = 1; sp <= n - row; sp++) {
            cout << " ";
        }
        for (int st = 1; st <= 2 * row - 1; st++) {
            cout << "*";
        }
        cout << endl;
    }

    // STEP 6: Pattern 5 - Hollow square (stars only on the border)
    cout << "\n--- Pattern 5: Hollow Square ---" << endl;
    for (int row = 1; row <= n; row++) {
        for (int col = 1; col <= n; col++) {
            if (row == 1 || row == n || col == 1 || col == n) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
