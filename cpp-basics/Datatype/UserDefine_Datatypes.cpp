/* User-Defined Data Types
User-defined data types allow programmers to create custom types according to application requirements.

Structure: Groups related data members under a single name.
Class: Combines data members and member functions into a single unit.
Union: Allows multiple members to share the same storage.
Enumeration: Defines a type with a set of named constants.
typedef	: Gives another name to a data type */


#include <iostream>
#include <string>
using namespace std;

// 1. STRUCTURE
// Groups different types of variables together.
struct Student {
    int age;
    float marks;
};


// 2. UNION
// Different members share the same memory location.
union Data {
    int number;
    float price;
};


// 3. CLASS
// Combines data and functions into one unit.
class Car {
public:
    string brand;

    void display() {
        cout << "Car: " << brand << endl;
    }
};


// 4. ENUMERATION
// Gives names to a set of integer constants.
enum Day {
    Monday, Tuesday, Wednesday
};


// 5. TYPEDEF
// Gives a new name (alias) to an existing data type.
typedef unsigned int uint;


int main() {

    // Structure example
    Student s;
    s.age = 20;
    s.marks = 85.5;

    cout << "Age: " << s.age << endl;
    cout << "Marks: " << s.marks << endl;


    // Union example
    Data d;
    d.number = 100;

    cout << "Union number: " << d.number << endl;


    // Class example
    Car c;
    c.brand = "Toyota";
    c.display();


    // Enum example
    Day today = Monday;

    cout << "Day value: " << today << endl;


    // Typedef example
    uint value = 50;

    cout << "Value: " << value << endl;

    return 0;
}
