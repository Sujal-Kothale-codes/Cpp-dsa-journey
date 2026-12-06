/* Derived Data Types
Derived data types are formed from existing types to represent collections, addresses, references, and functions.

Array: Stores multiple elements of the same type in contiguous memory locations.
Pointer: Can store the memory address of an object or function.
Reference: Acts as an alias for an existing entity.
Function: Represents a type defined by its return type, parameter types, and other function properties. */


#include <iostream>
using namespace std;

// Function
int add(int a, int b)
{
    return a + b;
}

int main()
{
    // 1. ARRAY
    // Stores multiple values of the same data type.
    int marks[3] = {70, 80, 90};

    cout << "Array value: " << marks[0] << endl;


    // 2. POINTER
    // Stores the memory address of another variable.
    int a = 10;
    int *ptr = &a;

    cout << "Pointer value: " << *ptr << endl;


    // 3. REFERENCE
    // Gives another name to an existing variable.
    int num = 20;
    int &ref = num;

    cout << "Reference value: " << ref << endl;


    // 4. FUNCTION
    // Performs a particular task and returns a result.
    int result = add(10, 20);

    cout << "Function result: " << result << endl;

    return 0;
}
