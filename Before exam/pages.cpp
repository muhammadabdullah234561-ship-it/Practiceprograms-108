#include <iostream>
using namespace std;
int main(){
	int p[7];
	int total=0;
	float average;
	cout<<"Enter number of pages read per day"<<endl;
	for(int i=0;i<7;i++){
		cin>>p[i];
		total=total+p[i];
	}
	 average=total/7;
	 cout<<"Total pages read"<<total<<endl;
	 cout<<"Average pages read per day"<<average<<endl;
	 return 0;
}