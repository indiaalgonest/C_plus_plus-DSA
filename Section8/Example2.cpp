//sum of numbers from 1 to 5 using while loop in C++
#include <iostream>
using namespace std;

int main() {
    int i = 1;
    int sum = 0;
    while (i <= 5) {
        sum += i;
        i++;
    }
    cout << "Sum of numbers from 1 to 5 is: " << sum << endl;
    return 0;
}