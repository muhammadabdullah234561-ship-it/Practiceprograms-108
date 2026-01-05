#include <iostream>
using namespace std;
int main(){
	int arr[5];
	cout<<"Enter 5 integers "<<endl;
	for(int i=0;i<5;i++){
		cin>>arr[i];
	}
	cout<<"positive number";
	for(int i=0;i<5;i++){
		if(arr[i]>0){
			cout<<arr[i]<<endl;
		}
	}
	return 0;
}