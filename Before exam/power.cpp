#include <iostream>
using namespace std;
int power(int base,int exp){
    int result=1;
    for(int i=1;i<=exp;i++){
        result=result*base;
    }
    return result;
}
int main(){
    int base,expon;
    cout<<"Enter base = ";
    cin>>base;
    cout<<"Enter exponent = ";
    cin>>expon;
    int result=power(base,expon);
    cout<<"Result = "<<base<<"^"<<expon<<"="<<result<<endl;
    return 0;
}