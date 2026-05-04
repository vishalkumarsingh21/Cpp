#include <iostream>
using namespace std;

int main() {

    float base_prize;

    cout << "Enter the base prize of the item: \n";
    cin >> base_prize;

    int increase_prize = base_prize * 10/100;
    int rounded_prize = base_prize + increase_prize;

    cout << "The increased prize is around: " << increase_prize << "\n";
    cout << "The fnal prize after round up is: " << rounded_prize << "\n";

    return 0;
}