#include <iostream>
using namespace std;
int *max(int*a,int*b){
    return(*a>*b)?a:b;
}
int main(){
    int a=90,b=80;
    cout<<"Maxx = "<<*max(&a,&b);
    return 0;
}