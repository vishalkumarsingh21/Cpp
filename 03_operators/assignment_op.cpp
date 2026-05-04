#include <iostream>
using namespace std;

int main() {

    //Types of assignment operators
    
    int a = 5;      // simple assignment
    a += 3;         // a = a + 3
    a -= 2;         // a = a - 2
    a *= 4;         // a = a * 4
    a /= 2;         // a = a / 2
    a %= 3;         // a = a % 3

    cout << "The final value of a is: " << a << "\n";
    return 0;

}