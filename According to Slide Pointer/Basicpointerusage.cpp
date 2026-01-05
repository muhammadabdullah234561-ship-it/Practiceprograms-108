#include <iostream>
using namespace std;
int main(){
    int a = 90;
    int *p=&a;
    cout<<" Value of a = "<<a<<endl;
    cout<<"Address of a = "<<p<<endl;
    cout<<"Value of a through pointer = "<<*p<<endl;
    return 0;
}