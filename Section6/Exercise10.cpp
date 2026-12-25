#include <iostream>
using namespace std;
 
int main() {
    int price{}, discount{};
 
    cout << "Enter price: ";
    cin >> price;
    cout << "Enter discount percent: ";
    cin >> discount;
 
    int off = price * discount / 100;
    int payable = price - off;
 
    cout << "Discount = " << off << endl;
    cout << "You pay = " << payable << endl;
    return 0;
}
