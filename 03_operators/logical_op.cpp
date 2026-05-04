#include <iostream>
using namespace std;

int main() {

    //Types of logical operators
    
    bool a = true;
    bool b = false;
    
    //AND operator (&&)
    cout << "a && b: " << (a && b) << "\n"; //false
    cout << "a && a: " << (a && a) << "\n"; //true
    cout << "b && b: " << (b && b) << "\n"; //false
    cout << "b && a: " << (b && a) << "\n"; //false

    //OR operator (||)
    cout << "a || b: " << (a || b) << "\n"; //true
    cout << "a || a: " << (a || a) << "\n"; //true
    cout << "b || b: " << (b || b) << "\n"; //false
    cout << "b || a: " << (b || a) << "\n"; //true

    //NOT operator (!)
    cout << "!a: " << (!a) << "\n"; //false
    cout << "!b: " << (!b) << "\n"; //true

    return 0;
}