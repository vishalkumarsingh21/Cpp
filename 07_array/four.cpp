#include <iostream>
using namespace std;

int* prepare_chai_order(int cups) {

    int* orders = new int[cups];
    // * is used to declare pointer data type for taking memory reference
    // 'new' keyword is used to allocate in dynamic memory
    for (int i = 0; i < cups; i++) {
        orders[i] = (i+1) * 10;
    }
    
    return orders;
}

int main() {
    
    int cups_2 = 5;
    int* tea_order = prepare_chai_order(cups_2);

    for (int i = 0; i < cups_2; i++) {
        cout << "Cups: " << i + 1 << " has " << tea_order[i] << " ml" << "\n";
    }

    // cleaning dynamic memory space, necessary while using 'new' keyword
    delete[] tea_order;
    // this deletes the array in tea_order

    return 0;
}