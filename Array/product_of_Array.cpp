//WAF to calculate sum and product of all number in array?
#include <iostream>
using namespace std;
int main(){
    int arr[]={10,20,30,40,50};
    int sz=5;
    int sum=1;
    for(int i=0;i<sz;i++){
        sum*=arr[i];
       
        
    }
cout<<sum<<endl;
}