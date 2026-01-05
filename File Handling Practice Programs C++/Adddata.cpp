#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ofstream onfile;
    onfile.open("C:\\Users\\dell\\Desktop\\file.txt");
    onfile<<" thank you";
    onfile.close();
    cout<<"data written";
    return 0;
}