#include <iostream>
using namespace std;
int main(){
    string str;
    int updigit=0;
    cout<<"Enter a string "<<endl;
    getline(cin,str);
    for(int i=0;i<str.length();i++){
        if(islower(str[i])){
            updigit++;
        }
    }
    cout<<"Number of uppercase digit = "<<updigit<<endl;
    return 0;
}