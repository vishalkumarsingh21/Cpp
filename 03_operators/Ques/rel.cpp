#include <iostream>
using namespace std;

int main () {

    int cups;

    cout << "Enter number of cups: \n";
    cin >> cups;

    if (cups > 20) {
        cout << "You will get a GOLD badge\n";
    } else if (cups >= 10 && cups <= 20) { //cups greater than or equal to 10 and cups less than or equal to 20
        cout << "You will get a SILVER badge\n";
    } else {
        cout << "You will get a DUMB badge\n";
    }

    return 0;
}