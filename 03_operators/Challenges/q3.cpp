#include <iostream>
using namespace std;

int main() {

    int cups;
    cout << "Enter the number of tea cups you want to buy: \n";
    cin >> cups;

    bool member_for_more_than_1_year;
    cout << "Are you a member for more than 1 year? (1 for Yes and 0 for No): \n";
    cin >> member_for_more_than_1_year;

    if (cups > 12 || member_for_more_than_1_year) {
        cout << "You are eligible for a discount \n";
    } else {
        cout << "You are NOT eligible for a discount \n";

    }

    return 0;
}