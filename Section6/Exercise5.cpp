#include <iostream>
using namespace std;
 
int main() {
    int wallet = 150;
    cout << "Start: " << wallet << endl;
 
    wallet += 50;
    cout << "After += 50: " << wallet << endl;
    wallet -= 30;
    cout << "After -= 30: " << wallet << endl;
    wallet *= 2;
    cout << "After *= 2: " << wallet << endl;
    wallet /= 4;
    cout << "After /= 4: " << wallet << endl;
    wallet %= 7;
    cout << "After %= 7: " << wallet << endl;
    return 0;
}
