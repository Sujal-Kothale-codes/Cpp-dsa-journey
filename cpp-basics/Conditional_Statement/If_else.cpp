/*
Control flow refers to the order in which statements within a program execute.
While programs typically follow a sequential flow from top to bottom, 
there are scenarios where we need more flexibility.
*/
#include<iostream>
using namespace std;
int main(){
        int age;
        cout<<"Enter your age : ";
        cin>>age;

        if (age>=18){
            cout<<"You can vote :";
        }else{
            cout<<"you cannot vote :";

        }
        return 0;
}
