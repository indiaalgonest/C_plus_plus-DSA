//Declare an integer variable named age 
#include <iostream>
using namespace std;

int main() {
    int x=10; // Declare and initialize the x variable
    {
        int y=20; // Declare and initialize the y variable
        cout << "x : " << x << endl;
        cout << "y : " << y << endl;
    }
    // y is not accessible here, it was declared in the inner block
    cout << "x : " << x << endl;
    // cout << "y : " << y << endl;
    return 0;
}