#include <iostream>
using namespace std;
int main(){
    string str;
    int count =0;
    cout<<" Enter a string value = "<<endl;
    getline(cin,str);
    for(int i=0;i<str.length();i++){
    char ch = tolower(str[i]);
    if((ch>='a'&&ch<='z')&&!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')){
        count++;
    }
    }
    cout<<"consonant numbers = "<<count<<endl;
    return 0;
}