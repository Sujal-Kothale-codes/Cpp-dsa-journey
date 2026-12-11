//Arithmetic operators are used to perform arithmetic or mathematical operations on the operands. For example, '+' is used for addition.
#include <iostream>
using namespace std;

int main() {
    int a = 8, b = 3;
    cout<<"a = "<<a <<" b = "<<b << endl;

    // Addition operator (+)
    cout << "a + b = " << (a + b) << endl;

    // Subtraction operator (-)
    cout << "a - b = " << (a - b) << endl;

    // Multiplication operator (*)
    cout << "a * b = " << (a * b) << endl;

    // Division operator (/)
    cout << "a / b = " << (a / b) << endl;

    // Modulo operator (%)
    cout << "a % b = " << (a % b) << endl;

    // Pre-increment operator (++)
    cout << "++a = " << ++a << endl;

    // Post-decrement operator (--)
    cout << "b-- = " << b--;

    return 0;
}
