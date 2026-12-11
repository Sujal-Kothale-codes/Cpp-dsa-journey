// Relational and equality operators compare two operands and return a Boolean value.
#include <iostream>
using namespace std;

int main() {
    int a = 6, b = 4;
    cout<<"a="<<a<<" b="<<b <<endl;
    cout << boolalpha; // convert 0 and 1 into true and flase 

    // Equal to operator (==)
    cout << "a == b = " << (a == b) << endl;

    // Not equal to operator (!=)
    cout << "a != b = " << (a != b) << endl;

    // Greater than operator (>)
    cout << "a > b = " << (a > b) << endl;

    // Less than operator (<)
    cout << "a < b = " << (a < b) << endl;

    // Greater than or equal to operator (>=)
    cout << "a >= b = " << (a >= b) << endl;

    // Less than or equal to operator (<=)
    cout << "a <= b = " << (a <= b);

    return 0;
}
