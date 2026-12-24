//Size and Capacity of a vector is diffrent 
//size : Number of element 
//capacity : total index
//index has no fix size it increase in double 2*
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>marks;
    marks.push_back(50);
    marks.push_back(25);
    marks.push_back(56);
    marks.push_back(80);
    marks.push_back(90);
    marks.push_back(10);
//we push some marks 
//to check 
cout<<marks.size();//6
cout<<"\n"<<endl;
cout<<marks.capacity();//8

   
}