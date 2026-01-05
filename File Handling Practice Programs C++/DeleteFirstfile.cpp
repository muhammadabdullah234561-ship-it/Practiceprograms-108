#include <iostream>
#include <fstream>
using namespace std;
int main(){
     int value=remove("C:\\Users\\dell\\Desktop\\file.txt");
     if(value==0){
        cout<<"First File Deleted ";
     }
     else{
        cout<<"File Not Deleted ";
     }
    
}