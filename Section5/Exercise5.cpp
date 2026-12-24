#include <iostream>
using namespace std;
 
int main() {
    const double PI = 3.14159;
    double radius{};
 
    cout << "Enter radius: ";
    cin >> radius;
 
    double circumference = 2 * PI * radius;
    cout << "Circumference = " << circumference << endl;
    return 0;
}
