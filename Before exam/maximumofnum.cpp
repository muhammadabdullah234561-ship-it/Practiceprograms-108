#include <iostream>
using namespace std;
int max(int a,int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    int n1,n2;
    cout<<"Enter two nubers";
    cin>>n1>>n2;
    int maximum=max(n1,n2);
    cout<<"maximum ="<<maximum;
    return 0;
}