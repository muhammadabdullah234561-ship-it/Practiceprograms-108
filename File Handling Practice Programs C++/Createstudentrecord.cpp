#include <iostream>
#include <fstream>
using namespace std;
int main(){
    string n;
    int rollno;
    ofstream onfile("C:\\Users\\dell\\Desktop\\file.txt",ios::app);
    cout<<"Enter Student Name = ";
    cin>>n;
    cout<<"Enter student Roll NO = ";
    cin>>rollno;
    onfile<< n <<" "<<rollno<<endl;
    cout<<"File created successfully !!";
    onfile.close();
    return 0;
   
}