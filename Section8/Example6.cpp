// using break in inner loop in C++
#include <iostream> 
using namespace std;

int main() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            if (j == 3) {
                break; // exit inner loop when j is 3
            }
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}