//The return statement is used to exit a function and optionally return a value to the caller.

#include <iostream>
using namespace std;
bool isEven(int N) { return N % 2 == 0; }
int main()
{
    int N = 5;
    if (isEven(N)) {
        cout << "N is even";
    }
    else {
        cout << "N is odd";
    }
    return 0;
}
