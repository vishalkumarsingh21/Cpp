#include <iostream>
using namespace std;

int main() {

    int cups;
    double price_per_cup, total_price, discounted_price;

    cout << "Enter the number of tea cups: \n";
    cin >> cups;

    cout << "Enter the prize per cup: \n";
    cin >> price_per_cup;

    total_price = cups * price_per_cup;
    
    // Applying 5% discount if total prize exceeds 100
    if (total_price > 100) {
        discounted_price = total_price - (total_price * 5 / 100);
        cout << "The total price after discount is: " << discounted_price << "\n";
    } else {
        discounted_price = total_price;
        cout << "The total price is: " << discounted_price << "\n";
    }

    return 0;
}