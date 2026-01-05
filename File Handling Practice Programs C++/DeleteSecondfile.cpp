#include <iostream>
#include <fstream>
using namespace std;
int main(){
     int value=remove("C:\\Users\\dell\\Desktop\\file2.txt");
     if(value==0){
        cout<<"Second File Deleted";
     }
     else{
        cout<<"File not deleted";
     }
     return 0;
}