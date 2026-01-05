#include <iostream>
using namespace std;
int main(){
    int a = 70;
    float b=52.2;
    char c = 'j';

       int*pa=&a;
       float*pb=&b;
        char*pc=&c;

 cout<<"Interger pointer points to = "<<*pa<<endl;
 cout<<"Float pointer points to = "<<*pb<<endl;
 cout<<"Charcter pointer points to = "<<*pc<<endl;

  

}