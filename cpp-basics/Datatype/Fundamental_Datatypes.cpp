/*
A  Fundamental data type tells the computer what kind of value a variable will store.
Integer (int): Stores whole numbers, such as 10 and -25.
Character (char): Stores character values, such as 'A'. It occupies exactly one C++ byte, which is not necessarily eight bits.
Boolean (bool): Stores logical values, either true or false.
Floating-Point (float): Stores floating-point numbers with single precision on typical systems.
Double (double): Stores floating-point numbers with at least as much precision as float.
Void (void): Represents the absence of a value and is commonly used with functions that do not return a value.
Null Pointer Type (std::nullptr_t): Represents the type of the null pointer literal nullptr. 
*/ 
#include <iostream>
using namespace std;

int main() {

    // Declare and initialize variables
    int age = 20;
    char grade = 'A';
    bool isPassed = true;
    float marks = 85.5;
    double pi = 3.14;

    // Display variable values
    cout << "Integer: " << age << endl;
    cout << "Character: " << grade << endl;
    cout << "Boolean: " << boolalpha << isPassed << endl;
    cout << "Float: " << marks << endl;
    cout.precision(11);
    cout << "Double: " << pi << endl;

    return 0;
}
