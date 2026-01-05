#include <iostream>
using namespace std;
int main(){
   int mat[2][3];
   cout<<"Enter values of matrix"<<endl;
   for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        cin>>mat[i][j];
    }
   }
   //sum
  
   for(int i=0;i<2;i++){
     int sum=0;
    for(int j=0;j<3;j++){
        sum=sum+mat[i][j];
    }
    cout<<"row ="<<i+1<<"Sum = "<<sum<<endl;
}
return 0;
}