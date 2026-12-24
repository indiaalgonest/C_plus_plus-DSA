#include <iostream>
using namespace std;
 
int main() {
    const int SECONDS_PER_HOUR{3600};
    const int SECONDS_PER_MINUTE{60};
    int hours{}, minutes{}, seconds{};
 
    cout << "Enter hours, minutes, seconds: ";
    cin >> hours >> minutes >> seconds;
 
    int totalSeconds = hours * SECONDS_PER_HOUR
                     + minutes * SECONDS_PER_MINUTE + seconds;
    cout << "Total seconds = " << totalSeconds << endl;
    return 0;
}
