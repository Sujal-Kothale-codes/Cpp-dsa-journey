/*
An array is a fixed-size collection of elements of the same data type stored in contiguous memory locations.
 Each element can be accessed using its index.

Array indexing starts from 0, so the first element is at index 0 and the last element is at size - 1.

The size of a built-in array is fixed after declaration and can be determined
using the sizeof operator when the array is in the same scope.
*/

#include <iostream>
using namespace std;
int main(){
   int marks[6]={1,2,3,4,5,6};
   cout<<marks[0]<<endl; //index print
   marks[0]=9;    //change 0 index value
   cout<<marks[0]<<endl;
}
