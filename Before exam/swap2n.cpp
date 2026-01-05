#include <iostream>
using namespace std;
void swap(int a,int b){
  int  temp=a;
    a=b;
    b=temp;
    cout<<"inside function "<<a<<" "<<b<<endl;
}
int main(){
    int n1=10,n2=20;
    cout<<"Before swap"<<endl;
    cout<<n1<<" "<<n2<<endl;
    swap(n1,n2);
    
    cout<<n1<<" "<<n2<<endl;
    return 0;
}