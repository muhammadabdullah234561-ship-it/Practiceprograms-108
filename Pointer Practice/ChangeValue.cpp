#include <iostream>
using namespace std;
int main(){
 int n=50;
 cout<<"Original value of n = "<<n<<endl;
 int *p=&n;
 *p=20;
 
 cout<<"Updated value of n = "<<n<<endl;
 return 0;
}