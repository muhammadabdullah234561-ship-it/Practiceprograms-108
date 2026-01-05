#include <iostream>
#include <fstream>
using namespace std;
int main(){
    int num;
   
   ofstream on("C:\\Users\\dell\\Desktop\\file.txt");
    on<<12345;
    on.close();

  ifstream  in("C:\\Users\\dell\\Desktop\\file.txt");
  in>>num;
  cout<<"Number from file "<<num;
  in.close();
  return 0;
}