/*Logical operators are used to combine or negate conditions. They return a Boolean value (true or false). For built-in logical operators, zero is treated as false, while any non-zero value is treated as true.

Logical AND (&&) returns true only when both operands are true.
Logical OR (||) returns true when at least one operand is true.
Logical NOT (!) reverses the Boolean value of an operand. */
#include <iostream>
using namespace std;

int main() {
    bool a = true, b = false;
    cout << boolalpha;
    cout << "a && b = " << (a && b) << endl;
    cout << "a || b = " << (a || b) << endl;
    cout << "!a = " << (!a);
    return 0; 
}
