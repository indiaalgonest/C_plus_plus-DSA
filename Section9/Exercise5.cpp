#include <iostream>
using namespace std;
 
int area(int side) {
    return side * side;
}
 
int area(int length, int width) {
    return length * width;
}
 
int main() {
    int side{}, l{}, w{};
    cout << "Enter side: ";
    cin >> side;
    cout << "Enter length and width: ";
    cin >> l >> w;
    cout << "Square area = " << area(side) << endl;
    cout << "Rectangle area = " << area(l, w) << endl;
    return 0;
}
