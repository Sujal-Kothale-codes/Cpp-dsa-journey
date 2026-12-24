#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec={1,2};
    vec.push_back(3);//3 value stored in vec vector
    vec.push_back(4);//4 value stored in vec vector
    vec.push_back(5);//5 value stored in vec vector
    cout<<"Before pop Back: "<< vec.size() <<endl;

    vec.pop_back();//remove 5
    cout<<"After Pop Back: "<<vec.size()<<endl;
    for(int val : vec){
        cout<<val<<endl;
    }
    return 0;
}
