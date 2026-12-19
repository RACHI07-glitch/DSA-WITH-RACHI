#include<iostream>
using namespace std;

int digitsum(int n){;
    int s=0;
    cout<<n<<"\n";
  while (n>0){
     int x=n%10;
     n=n/10;
     s+=x; } 
     return s;
  }
int main(){
 cout << digitsum(235);
}