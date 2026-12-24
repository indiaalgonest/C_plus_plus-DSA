#include <iostream>
using namespace std;
 
int main() {
    int score{150};
    cout << "Starting score: " << score << endl;
 
    score = score + 10;
    cout << "After bonus: " << score << endl;
 
    score = score - 5;
    cout << "After penalty: " << score << endl;
    return 0;
}
