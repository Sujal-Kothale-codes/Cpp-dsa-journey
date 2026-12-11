//The continue statement is used to skip the current iteration of a loop and proceed to the next iteration.

#include <iostream>
using namespace std;
int main()
{
    for (int i = 0; i < 10; i++) {
        if (i % 2 == 1)
            continue;
        cout << i << " ";
    }
    return 0;
}
