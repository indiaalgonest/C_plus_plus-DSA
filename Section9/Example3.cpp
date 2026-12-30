//Create a program in C++ swapbyvalue and swapbyreference 
#include <iostream>
using namespace std;

//swap by value
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}
//swap by reference
void swapByRef(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x{10}, y{20};
    cout <<"Original Value x= "<<x<<"\nOriginal Value y= "<<y<<endl;
    //after swapbyvalue
    cout<<"After calling swapByvalue funtion"<<endl;
    swapByValue(x,y);
    cout <<"Value x= "<<x<<" "<<"Value y= "<<y<<endl;
    //after swapbyreference
    cout<<"After calling swapByReference funtion"<<endl;
    swapByRef(x,y);
    cout <<"Value x= "<<x<<"  "<<"Value y= "<<y<<endl;
    return 0;
}