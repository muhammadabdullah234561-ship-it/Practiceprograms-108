#include <iostream>
using namespace std;
int main(){
    int n,ori,rev=0;
    cout<<"Enter a number = ";
    cin>>n;
    ori=n;
    while(n!=0){
        int digit=n%10;
        rev=rev*10+digit;
        n=n/10;
    }
    if(rev==ori){
        cout<<"Number is palindrome.";
    }
    else{
        cout<<"Number is not palindrome.";
    }
    return 0;
}