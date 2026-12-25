#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int maxsubarray(vector<int>&nums){
        int currsum=0 , maxsum=INT16_MIN;
        for(int val : nums){
            currsum+=val;
            maxsum=max(currsum,maxsum);
            if(currsum<0){
                currsum=0;
            }
        }
        return maxsum;
    }
int main(){
    vector<int>nums={1,2,3,4,5};
    cout<<maxsubarray(nums);
    return 0;
}
