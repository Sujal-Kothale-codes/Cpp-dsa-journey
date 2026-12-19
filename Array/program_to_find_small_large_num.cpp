  //Program for smallest number in array?
// #include <iostream>
// #include <climits>
// using namespace std;
// int main(){
//     int marks[]={6,43,7,8,5,10,4,67,1};
//     int size=9;
//     int smallest=INT_MAX;

//     for(int i=0 ; i<size ;i++){
//         // if (marks[i]<smallest){
//         //     smallest =marks[i]; 
//         // }
//         smallest = min(marks[i],smallest); // through min max logic
//     }
//     cout<<"smallest : "<<smallest<<endl;
//     return 0;
// }

//Program for largest number in array ?

#include <iostream>
#include <climits>
using namespace std;
int main(){
    int marks[]={6,43,7,8,5,10,4,67,1};
    int size=9;
    int smallest=INT_MIN;

    for(int i=0 ; i<size ;i++){
        if (marks[i]>smallest){
            smallest =marks[i]; 
        }
        // smallest = min(marks[i],smallest); // through min max logic
    }
    cout<<"largest : "<<smallest<<endl;
    return 0;
}
