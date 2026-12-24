#include <iostream>
using namespace std;
 
int main() {
    const double GST_RATE{0.18};
    double price{};
    int quantity{};
 
    cout << "Enter price: ";
    cin >> price;
    cout << "Enter quantity: ";
    cin >> quantity;
 
    double subtotal = price * quantity;
    double gst = subtotal * GST_RATE;
    double total = subtotal + gst;
 
    cout << "\nSubtotal = " << subtotal << endl;
    cout << "GST = " << gst << endl;
    cout << "Total = " << total << endl;
    return 0;
}
