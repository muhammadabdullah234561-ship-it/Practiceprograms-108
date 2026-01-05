#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ofstream onfile;
    onfile.open("C:\\Users\\dell\\Desktop\\file.txt");
    cout<<"File Created :";
    onfile.close();
    return 0;
}