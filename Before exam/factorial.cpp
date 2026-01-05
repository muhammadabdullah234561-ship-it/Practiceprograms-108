#include <iostream>
using namespace std;
int fact(int n){
    int fac=1;
    for(int i=0;i<=n;i++){
        fac=fac*i;
    }
    return fac;
}
int main(){
    int num;
    cout<<"enter a number";
    cin>>num;
    fact(num);
    cout<<num;
    return 0;
}