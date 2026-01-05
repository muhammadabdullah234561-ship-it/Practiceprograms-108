#include <iostream>
using namespace std;
int main(){
    int n,counter=0;
    cout<<"Enter a digit = ";
    cin>>n;
    n=n/10;
    while(n!=0){
        counter++;
      
    }
    cout<<"total number = "<<counter;
    return 0;
}