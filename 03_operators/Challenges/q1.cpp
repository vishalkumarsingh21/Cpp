#include <iostream>
using namespace std;

int main() {

    int tea_packs;
    cout << "Enter the number of tea packs you want to buy: \n";
    cin >> tea_packs;
    
    float cost_per_pack = 250;
    float total_cost = tea_packs * cost_per_pack;

    // Applying 10% tax on the total cost
    float tax = total_cost * 10 / 100;

    // Final amount after adding tax
    float final_amount = total_cost + tax;

    cout << "The final amount to be paid (including 10% tax) is: Rs " << final_amount << "\n";

    return 0;
}