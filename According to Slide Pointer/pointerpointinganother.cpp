#include <iostream>
using namespace std;
int main(){
    int n=5;
    int *pn=&n;
    int *plist;
    plist=pn;

    cout<<"Value of a = "<<*pn<<endl;
  *plist=90;
    cout<<"Value of a = "<<*pn<<endl;
    return 0;
}