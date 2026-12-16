#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>nums={2,3,2,2,6,4,2,6,2,3};
int n=nums.size();
for(int val:nums){
     int ans=0;
    int freq=0;
    for(int el:nums){
        if(el==val){
            ans=el;
            freq++;
        }
        
    }

    if(freq==n/2){
        cout<<ans;
    }
    }
}