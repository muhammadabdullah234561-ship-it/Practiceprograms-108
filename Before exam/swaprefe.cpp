#include <iostream>
using namespace std;
int swap(int a,int b){
    int temp=a;
    a=b;
    b=temp;
    cout<<"INside function a = "<<a<<","<<"b = "<<b<<endl;
}
int main(){
    int n1,n2;
    cout<<"Enter two numbers = ";
    cin>>n1;
    cin>>n2;
    cout<<"Before swap"<<endl;
    cout<<"n1 = "<<n1<<" "<<"n2 = "<<n2<<endl;
    swap(n1,n2);
     cout<<"After swap"<<endl;
    cout<<"n1 = "<<n1<<" "<<"n2 = "<<n2<<endl;
   return 0;
}