#include <iostream>
using namespace std;
int main(){
    int a=90;
    int b=88;

    int*pa=&a;
    int*pb=&b;

    *pa=3920;
    *pb=2890;

    cout<<"Updated vlues"<<endl;
    cout<<a<<endl;
    cout<<b<<endl;

    return 0;
} 