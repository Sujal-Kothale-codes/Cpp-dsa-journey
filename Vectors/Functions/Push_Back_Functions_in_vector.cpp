#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec;
    cout<<"Before Push Back: "<<vec.size()<<endl;
    vec.push_back(25);//25 value stored in vec vector
    cout<<"After Push Back: "<<vec.size()<<endl;
    for(int val : vec){
        cout<<val<<endl;
    }
    return 0;
}
