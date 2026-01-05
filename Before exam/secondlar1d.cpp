#include <iostream>
using namespace std;
int main(){
    int arr[7];
    for(int i=0;i<7;i++){
        cin>>arr[i];
    }
    int max=arr[0],smax=arr[0];
    for(int i=0;i<7;i++){
        if(arr[i]>max){
             smax=max;
            max=arr[i];
           
        }
        else if(arr[i]>smax&& arr[i]!=max){
            smax=arr[i];
        }
    }
    cout<<"Second largest = "<<smax<<endl;
    return 0;
}