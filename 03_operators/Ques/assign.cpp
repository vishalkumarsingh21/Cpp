#include <iostream>
using namespace std;

int main() {
    
    int tea_bags;
    cout << "Enter the number of tea bags you have: \n";
    cin >> tea_bags;

    if (tea_bags < 10) {
        tea_bags += 5;  // Add 5 tea bags if less than 10  
    } 

    cout << "Your total bags are: " << tea_bags << " tea bags\n";

    return 0;
}