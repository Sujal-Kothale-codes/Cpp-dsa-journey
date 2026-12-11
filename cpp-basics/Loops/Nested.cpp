/*
Loops can be nested within one another to perform more complex iterations. For example, 
a for loop can be nested inside another for loop to create a two-dimensional iteration.
*/
#include <iostream>
using namespace std;
int main()
{
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << "i=" << i << " j=" << j << "\n";
        }
    }
}
