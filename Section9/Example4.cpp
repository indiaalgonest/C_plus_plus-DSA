// Program to demonstrate function overloading in C++
#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a+b;
}
int add(int a, int b, int c)
{
    return a+b+c;
}
double add(double a, int b)
{
    return a+b;
}

int main()
{
    int x{10}, y{30};
    double z{9.9};

    cout << "Sum of two integers: " << add(x, y) << endl;
    cout << "Sum of three integers: " << add(x, y, 5) << endl;
    cout << "Sum of a double and an integer: " << add(z, x) << endl;

    return 0;
}