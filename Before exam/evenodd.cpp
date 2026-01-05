#include <iostream>
using namespace std;
int main(){
	int arr[6];
	cout<<"Enter 6 values "<<endl;
	for(int i=0;i<6;i++){
		cin>>arr[i];
	}
	int evencount=0,oddcount=0;
	for(int i=0;i<6;i++){
		if(arr[i]%2==0){
			evencount++;
		}
		else{
			oddcount++;
		}
	}
	cout<<"Even numbers = "<<evencount<<endl;
	cout<<"Odd numbers = "<<oddcount<<endl;
	return 0;
}