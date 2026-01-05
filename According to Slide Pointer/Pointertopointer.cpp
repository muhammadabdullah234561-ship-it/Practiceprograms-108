#include <iostream>
using namespace std;
int main(){
    int n=20;
    int*p=&n;
    int**pp=&p;

    cout<<"Value of n = "<<*p<<endl;
    cout<<"Value of n = "<<**pp<<endl;
    return 0;
}