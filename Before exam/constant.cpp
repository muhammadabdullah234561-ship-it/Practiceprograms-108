#include <iostream>
#include<cctype>
using namespace std;
bool isVowel(char ch){
    ch = tolower(ch);
    return (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u');
}
int main(){
    string input;
    int constvalues = 0;
    cout<<" Enter a string values ";
      getline(cin,input);

      for(char ch:input){
        if(isalpha(ch)&&!isVowel(ch)){
            constvalues++;
        }
      }
      cout<<"Total numbers is ="<<constvalues<<endl;
      return 0;
}