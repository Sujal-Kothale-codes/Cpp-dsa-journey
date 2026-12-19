#include <iostream>
#include <climits>
using namespace std;
int main(){
    int marks[]={6,43,7,8,5,10,4,67,10};
    int size=9;
    int smallest=INT_MAX;
    int largest=INT_MIN;
    int index_largest =0;
    int index_smallest =0;

    for(int i=0 ; i<size ;i++){
        if (marks[i]<smallest){
            smallest =marks[i]; 
            index_smallest = i;
        }
        if (marks[i]>largest){
            largest =marks[i]; 
            index_largest = i;
        }
    }
    cout<<"smallest : "<<smallest<<endl;
    cout<<"index : "<<index_smallest<<endl;
    cout<<"largest : "<<largest<<endl;
    cout<<"index : "<<index_largest<<endl;
    return 0;
}
