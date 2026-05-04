#include <iostream>
using namespace std;

int main() {

    int hour;

    cout << "Enter the current hour (0-23): \n";
    cin >> hour;

    // Validate input
    if (hour < 0 || hour > 23) {
        cout << "Invalid hour! Please enter a value between 0 and 23. \n";
        return 1;
    }

    // Check if the tea shop is open
    if (hour >= 8 && hour <= 18) {
        cout << "Tea shop is OPEN! \n";
    } else {
        cout << "Tea shop is CLOSED! \n";
    }

    return 0;
}