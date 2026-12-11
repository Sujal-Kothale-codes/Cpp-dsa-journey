/*
The if-else-if statement is used to execute one block of code if a specified condition is true, 
another block of code if another condition is true,
 and a default block of code if none of the conditions are true.
 */
#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"Enter Your Marks :";
    cin>>marks;

    if(marks>=90){
        cout<<"A Grade!";
    }else if (marks>=80 && marks<90){
        cout<<"B Grade!";
    }else{
        cout<<"C Grade!";
    }
    return 0;
}
