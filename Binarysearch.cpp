#include<iostream>
#include<vector>
using namespace std;
int binarysearch(vector<int>nums,int target){
     int st=0;
     int end=nums.size();
        int mid=st+(end-st)/2;
        while(st<end){
            if(nums[mid]==target){
                return mid;
            }
            if(nums[st]<nums[mid]){
                if(nums[st]<=target<=nums[mid]){
                    end=mid-1;
                }
                else
                st=mid+1;
            }
            else{
                if(nums[mid]<=target<=nums[end]){
                    st=mid+1;
                }
                else
                end=mid-1;
            }
        }
        return -1;

}
int main(){
    vector<int>nums={4,5,6,7,0,1,2};
    int tar=8;
    cout<< binarysearch(nums,tar);
    vector<int>arr={4,5,6,7,9,2,3};
    cout<<endl;
    int targ=6;
    cout<< binarysearch(arr,targ);

}