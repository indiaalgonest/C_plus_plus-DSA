/*Print the tables of 1, 2 and 3 (up to x 5), one per row. Stop a row as soon as the product is greater than 8.*/
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 5; j++) {
            int product = i * j;
            if (product > 8) {
                break; // exit inner loop when product is greater than 8
            }
            cout << product << " ";
        }
        cout << endl;
    }
    return 0;
}