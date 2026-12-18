#include <iostream>
using namespace std;
int linerasearch(int arr[], int sz,int target){
    for (int i=0;i<sz;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[]={1,2,3,4,5,6};
    int sz=7;
    int target=50;
    cout<<linerasearch(arr,sz,target)<<endl;
    return 0 ;
}