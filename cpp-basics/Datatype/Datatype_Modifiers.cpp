/*Data Type Modifiers
Data type modifiers specify variations in the range, size, or precision of certain fundamental types.

short: Specifies a smaller integer type when supported.
long: Specifies an integer type with at least as much storage as int.
signed: Allows an integer type to represent both positive and negative values.
unsigned: Allows an integer type to represent only non-negative values and provides a larger positive range.*/


#include <iostream>
using namespace std;

int main()
{
    // 1. SHORT
    // Used for integers with a smaller range.
    short int a = 100;
    cout << "Short: " << a << endl;


    // 2. LONG
    // Used for integers with a larger range.
    long int b = 100000;
    cout << "Long: " << b << endl;


    // 3. SIGNED
    // Can store both positive and negative values.
    signed int c = -50;
    cout << "Signed: " << c << endl;


    // 4. UNSIGNED
    // Can store only zero and positive values.
    unsigned int d = 50;
    cout << "Unsigned: " << d << endl;

    return 0;
}
