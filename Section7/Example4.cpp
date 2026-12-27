//learning if..else ladder statements in C++17
#include <iostream>
using namespace std;

int main(){
    int marks = 72;
 
    if (marks >= 90) {
        cout << "Grade A+" << endl;
    } else if (marks >= 80) {
        cout << "Grade A" << endl;
    } else if (marks >= 70) {
        cout << "Grade B" << endl;
    } else if (marks >= 60) {
        cout << "Grade C" << endl;
    } else if (marks >= 40) {
        cout << "Grade D" << endl;
    } else {
        cout << "Grade F" << endl;
    }
    cout << "Program ends" << endl;
    return 0;
}