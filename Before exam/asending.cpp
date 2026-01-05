#include <iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<" enter 5 integers "<<endl;
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    for(int i=0;i<5;i++){
        for(int j=i+1;j<5;j++){
            if(arr[i]>arr[j]){
                swap(arr[i],arr[j]);
            }
        }
        
    }
    cout<<"sorted array"<<endl;
     for(int i=0;i<5;i++){
     cout<<arr[i]<<" ";
     }
    return 0;
}