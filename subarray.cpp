#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n=5;
    int arr[n]={1,2,3,4,5};
    int st,end;
    int maxsum= INT_MIN;
    for(st=0;st<n;st++){
        int currsum=0;
        for(end=st;end<n;end++){
            currsum+=arr[end];
            maxsum=max(currsum,maxsum);
        }
    }
    cout<<"maximum subarray sum    "<<maxsum;
}