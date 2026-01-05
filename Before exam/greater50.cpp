#include <iostream>
using namespace std;
int main (){
	int arr[10];
	int count=0;
	cout<<"Enter 10 numbers "<<endl;
	for(int i=0;i<10;i++){
		cin>>arr[i];
	}
	cout<<"Numbers greater than 50"<<endl;
	for(int i=0;i<10;i++){
		if(arr[i]>50){
			count++;
		}
	}
	cout<<count<<endl;
	return 0;
}