#include <iostream>
using namespace std;
int main(){
    int n,fac=1,i=1;
    cout<<"Enter a number = ";
    cin>>n;
    while(i<=n){
        fac=fac*i;
        i++;
    }
    cout<<"Factorial = "<<fac;
    return 0;
}