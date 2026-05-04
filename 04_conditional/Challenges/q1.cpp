#include <iostream>
#include <string>
using namespace std;

int main() {

    string tea_order;
    cout << "Enter your tea order: \n";
    getline(cin, tea_order);
    
    if (tea_order == "Green Tea") {
        cout << "You have ordered Green Tea \n";
    }

    return 0;
}