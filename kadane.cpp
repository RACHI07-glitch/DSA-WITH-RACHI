#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n=7;
    int arr[n]={-1,-2,-3,-4,-5,-6,-7};
    int st,end;
    int maxsum= INT_MIN;
    int currsum=0;
    for(st=0;st<n;st++){
            currsum+=arr[st];
            maxsum=max(currsum,maxsum);
        if(currsum<=0)
        currsum=0;
    }
    
    cout<<"maximum subarray sum    "<<maxsum;
}