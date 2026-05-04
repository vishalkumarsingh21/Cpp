#include <iostream>
using namespace std;

// Basic syntax of function:-
// returnType functionName(parameters) {
    //     functionBody
    // }
    // void

int check_temp (int temp) {
    return temp;
}

// Declaration of function
void make_tea() {
    cout << "Boiling water, adding tea leaves, straining...";
}

// Function overloading
void serve_tea (string tea_type) {
    cout << "Serving " << tea_type << "\n";
}
void serve_tea(int cups);

int main() {
    int temperature = check_temp(40);
    // cout << temperature << "\n";

    // make_tea(); // calling a function
    serve_tea(3);
    serve_tea("Lemon Tea");
    return 0;
}

//Definition of function
void serve_tea(int cups) {
    cout << "Serving " << cups << " cups of chai " << "\n";
}

