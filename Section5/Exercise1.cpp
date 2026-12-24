 #include <iostream>
using namespace std;
 
int main() {
    string name{}, city{};
    int age{};
 
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your city: ";
    cin >> city;
 
    cout << "\nMy name is " << name << ". I am " << age
         << " years old and I live in " << city << "." << endl;
    return 0;
}
