#include <iostream>
#include <fstream>
using namespace std;
int main(){
    string name;
    int rollno;
    ifstream onfile("C:\\Users\\dell\\Desktop\\file.txt");
    cout<<"Student Record ";
   while( onfile>>name>>rollno){
    cout<<"Name = "<<name<<" "<<"Roll No = "<<rollno<<endl;
   }
     onfile.close();
   return 0;
}
