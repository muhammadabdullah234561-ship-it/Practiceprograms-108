#include <iostream>
using namespace std;
int main(){
    int arr[5];
    int sum=0,count=0;
    float average;
    cout<<"Enter 5 values "<<endl;
    for(int i=0;i<5;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    average=sum/5;
    for(int i=0;i<5;i++){
        if(arr[i]>average){
            count++;
        }
    }
    cout<<"Average ="<<average<<endl;
    cout<<"Numbers greater then average"<<count<<endl;
    return 0;
     
}