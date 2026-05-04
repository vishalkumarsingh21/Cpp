#include <iostream>
using namespace std;

int main() {

    int tea_bags_user_has;
    cout << "Enter the number of tea bags you have: \n";
    cin >> tea_bags_user_has;

    if (tea_bags_user_has < 20) {
        tea_bags_user_has += 10; // Adding 10 extra tea bags
    }

    cout << "Total number of tea bags you have now: " << tea_bags_user_has << "\n";

    return 0;
}