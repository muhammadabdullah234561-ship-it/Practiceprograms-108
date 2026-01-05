#include <iostream>
using namespace std;
int main(){
	int arr[3];
	int sum=0;
	cout<<"Enter values of array"<<endl;
	for(int i=0;i<3;i++){
		cin>>arr[i];
		sum+=arr[i];
	}
	cout<<"Sum of array = "<<sum;
	return 0;

}