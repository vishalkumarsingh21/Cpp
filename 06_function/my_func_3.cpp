#include <iostream>
using namespace std;

int global_stock_tea = 100; // global variable, can be accessed by all functions and conditions (global scope)

// By adding '&' the parameters will be passed by reference instead of passing by value.

void pour_tea(int & cups) {     //parameters or placeholders
    
    int local_stock_tea = 50;   //local variable, can be accessed only in a particular function or condition (local scope)
    cups += 5; 
    cout << "Poured " << cups << " cups of tea" << "\n";
}

int main() {

    int tea_cups = 2;
    pour_tea(tea_cups);     //pass by reference
    cout << "Total cups are: " << tea_cups << "\n";
    return 0;
    
}