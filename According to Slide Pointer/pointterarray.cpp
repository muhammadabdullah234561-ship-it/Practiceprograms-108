#include <iostream>
using namespace std;
int main(){
    int n[4]={1,2,3,4};
    int*p=n;

    for(int i=0;i<4;i++){
        cout<<"Values of n = "<<*(p+i)<<" ";
        cout<<"Address of n = "<<(p+i)<<endl;
    }
    return 0;
}