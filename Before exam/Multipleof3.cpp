#include <iostream>
using namespace std;
int main(){
    int arr[6];
    int count=0;
    cout<<"Enter 6 values "<<endl;
    for(int i=0;i<6;i++){
        cin>>arr[i];
    }
    for(int i=0;i<6;i++){
        if(arr[i]%3==0)
            count++;
    }
    cout<<"Numbers multiple of 3 ="<<count<<endl;
    return 0;
}