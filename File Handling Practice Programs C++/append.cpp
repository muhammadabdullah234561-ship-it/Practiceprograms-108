#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ofstream onfile;
    onfile.open("C:\\Users\\dell\\Desktop\\file.txt",ios::app);
    onfile<<"\n 547 ";
    cout<<"data written  !!";
    onfile.close();
    return 0;
}