#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ifstream onfile;
    ofstream onfile2;
    char str;
    onfile.open("C:\\Users\\dell\\Desktop\\file.txt");
    onfile2.open("C:\\Users\\dell\\Desktop\\file2.txt");
    while(onfile.get(str)){
        onfile2.put(str);
    }
    cout<<"Copied !!";
    onfile.close();
    onfile2.close();
    return 0;
}