#include<iostream>
using namespace std;
int search(int arr[],int size,int element){
    for(int i=0;i<size;i++){
        if(arr[i]==element ){
            return i;;
                }
 
    }
    return 0;
}
int main(){
    int arr[]={2,5,6,8,9,7,4,3,5,90};
    int size=15,element=8;
    cout<<search(arr,size,element);
    return 0;
}