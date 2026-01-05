#include <iostream>
using namespace std;
int main(){
    int n,a=0,b=1;
    cout<<"Enter how many terms ?";
    cin>>n;
    cout<<a<<" ";
    cout<<b<<" ";
    for(int i=3;i<=n;i++){
          int next=a+b;
          cout<<next<<" ";
          a=b;
          b=next;
    }
    return 0;
}