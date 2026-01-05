#include <iostream>
using namespace std;
int main(){
    int n=5;
    for(int i=n;i>0;i--){
        for(int sp=0;sp<n-i;sp++){
            cout<<" ";
        }
        for(int st=0;st<i;st++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}