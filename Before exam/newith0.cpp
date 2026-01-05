#include <iostream>
using namespace std;
int main(){
    int arr[6];
    cout<<"Enter 6 integers"<<endl;
    for(int i=0;i<6;i++){
        cin>>arr[i];
        if(arr[i]<0){
            arr[i]=0;
        }
    }
    //print updated
  for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
  }
  return 0;
}