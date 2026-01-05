#include <iostream>
using namespace std;
void swapnum(int &a,int &b){

    int temp=a;
    a=b;
    b=temp;

}
int main(){
    int x=10,y=20;
    cout<<"Before swap"<<endl;
    cout<<"x ="<<x<<endl;
    cout<<"y ="<<y<<endl;

    swapnum(x,y);
    cout<<"After swapping"<<endl;
    cout<<"x ="<<x<<endl;
    cout<<"y ="<<y<<endl;

    return 0;

}