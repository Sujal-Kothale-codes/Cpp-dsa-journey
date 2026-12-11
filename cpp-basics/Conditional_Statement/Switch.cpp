// a switch statement is used to execute one block of code from multiple options based on the value of an expression.
#include <iostream>
using namespace std;
int main()
{
    int a = 15;
    switch (a) {
    case 5:
        cout << "a is equal to 5";
        break;
    case 10:
        cout << "a is equal to 10";
        break;
    default:
        cout << "a is not equal to 5 or 10";
    }
    return 0;
}
