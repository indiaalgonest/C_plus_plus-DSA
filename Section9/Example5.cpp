#include <iostream>
using namespace std;

int volume(int l, int w = 1, int h = 1) {
    return l * w * h;
}
 
int main() {
    cout << "volume(5) = " << volume(5) << endl;
    cout << "volume(5, 4) = " << volume(5, 4) << endl;
    cout << "volume(5, 4, 3) = " << volume(5, 4, 3) << endl;
}
