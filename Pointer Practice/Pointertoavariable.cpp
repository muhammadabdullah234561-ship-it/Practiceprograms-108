#include <iostream>
using namespace std;
int main(){
    int n=10;
    int*p=&n;
    cout<<"Adress of n"<<&n<<endl;
    cout<<"Adress of n"<<p<<endl;
    cout<<"Value of n = "<<*p<<endl;
    return 0;
}