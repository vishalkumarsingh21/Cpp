#include <iostream>
using namespace std;

int main() {

    int cups;
    double price_per_cup = 250, total_prize, discount;

    cout << "Enter the number of tea cups you want to order: \n";
    cin >> cups;

    total_prize = cups * price_per_cup;

    if (cups > 20) {
        discount = 0.2; // 20% discount
    } else if (cups >= 10 && cups <= 20) {
        discount = 0.1; // 10% discount
    } else {
        discount = 0.0; // No discount
    }

    total_prize -= (total_prize * discount);

    cout << "Total prize after discount: Rs" << total_prize << "\n";

    return 0;
}