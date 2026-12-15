#include <iostream>
using namespace std;
int binarytodecimal(int binnum){
    int ans=0 ;
    int pow = 1;
    while (binnum >0){
        int rem = binnum%10;
        ans+=rem*pow;
        binnum/=10;
        pow *=2;
    }
    return ans;
}
int main(){
    
    cout<<binarytodecimal(101)<<endl;
    return 0;


// for(int i=1 ; i<=10 ; i++){
//     cout<<dectobinary(i)<<endl;
// }
// return 0;
}
