/*
The break statement is primarily used to exit from loops prematurely. When encountered inside a loop, 
it terminates the loop's execution and transfers control to the statement immediately following the loop.
*/

#include <iostream>
using namespace std;
int main()
{
    for (int i = 0; i < 10; i++) {
        if (i == 5)
            break;
        cout << i << " ";
    }
    return 0;
}
