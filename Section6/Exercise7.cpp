#include <iostream>
using namespace std;
 
int main() {
    int total{};
 
    cout << "Enter total minutes: ";
    cin >> total;
 
    int hours = total / 60;
    int minutes = total % 60;
 
    cout << "Hours = " << hours << endl;
    cout << "Minutes = " << minutes << endl;
    return 0;
}
