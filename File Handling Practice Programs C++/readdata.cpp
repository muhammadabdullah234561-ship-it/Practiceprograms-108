#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ifstream onfile;
     string str;
    onfile.open("C:\\Users\\dell\\Desktop\\file.txt");
    while(getline (onfile,str)){
        cout<<str;
    }
    return 0;
}
