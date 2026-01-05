#include <iostream>
using namespace std;
void update(int*x){
    *x=*x+10;
}
int main(){
   int a=90;
   cout<<"Value of a = "<<a<<endl;
   update(&a);
   cout<<"Value of a = "<<a<<endl;
   return 0;
}