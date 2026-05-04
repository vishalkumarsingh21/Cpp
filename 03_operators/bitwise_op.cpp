#include <iostream>
using namespace std;

int main() {
    
    // Types of Bitwise Operators in C++
    int a = 5;      // In binary: 0101
    int b = 3;      // In binary: 0011

    // AND Operator (&)
    int and_result = a & b; // Result: 0001 (1 in decimal)
    cout << "AND Operator (&): " << and_result << "\n";

    // OR Operator (|)
    int or_result = a | b; // Result: 0111 (7 in decimal)
    cout << "OR Operator (|): " << or_result << "\n";

    // XOR Operator (^)
    int xor_result = a ^ b; // Result: 0110 (6 in decimal)
    cout << "XOR Operator (^): " << xor_result << "\n";

    // NOT Operator (~)
    int not_result = ~a; // Result: 1010 (in 32-bit representation, it's -6 in decimal)
    cout << "NOT Operator (~): " << not_result << "\n";

    // Left Shift Operator (<<)
    int left_shift_result = a << 1; // Result: 1010 (10 in decimal)
    cout << "Left Shift Operator (<<): " << left_shift_result << "\n";

    // Right Shift Operator (>>)
    int right_shift_result = a >> 1; // Result: 0010 (2 in decimal)
    cout << "Right Shift Operator (>>): " << right_shift_result << "\n";

    return 0;
}