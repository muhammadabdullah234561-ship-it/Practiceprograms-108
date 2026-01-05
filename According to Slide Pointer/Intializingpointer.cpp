#include <iostream>
using namespace std;
int main(){
    int a=80;
    int b=888;

    int*pa=&a;
    int*pb=&b;

    cout<<"Address of a = "<<pa<<endl;
    cout<<"Value of b = "<<*pb<<endl;
    return 0;
}
