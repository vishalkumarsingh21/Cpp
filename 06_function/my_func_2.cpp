#include <iostream>
using namespace std;

void pour_tea(int cups) {   //parameters or placeholders
    cups += 5;
    cout << "Poured " << cups << " cups of tea" << "\n";
}

int main() {

    int tea_cups = 2;
    pour_tea(tea_cups);     //pass by value
    cout << "Total cups are: " << tea_cups << "\n";
    return 0;
    
}