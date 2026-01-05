#include <iostream>
using namespace std;
void swap(int*x,int*y){
    int temp=*x;
    *x=*y;
    *y=temp;
}
    int main(){
        int a=80;
        int b=90;
    cout<<"Values before swapping"<<endl;
    cout<<"a ="<<a<<" "<<"b = "<<b<<endl;
        swap(&a,&b);
     cout<<"Values after swapping"<<endl;
    cout<<"a ="<<a<<" "<<"b = "<<b<<endl;
    
    return 0;
}