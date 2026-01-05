#include <iostream>
using namespace std;
int main(){
    string str;
    int scount=0;
    cout<<"Enter a string value :"<<endl;
    getline(cin,str);
    for(int i=0;i<str.length();i++){
        if(str[i]== ' '){
            scount++;
        }
    }
    cout<<"space = "<<scount<<endl;
    return 0;
}