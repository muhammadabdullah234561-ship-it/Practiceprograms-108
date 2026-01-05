#include <iostream>
using namespace std;
int main() 
{
    int n[3]={1,2,8};
    int *p=n;
    for(int i=0;i<3;i++){
        cout<<*(p+i)<<" ";
        
    }
    return 0;
}