#include <iostream>
using namespace std;
 
int main() {
    double m1{}, m2{}, m3{};
 
    cout << "Enter three marks: ";
    cin >> m1 >> m2 >> m3;
 
    double average = (m1 + m2 + m3) / 3;
    cout << "Average = " << average << endl;
    return 0;
}
