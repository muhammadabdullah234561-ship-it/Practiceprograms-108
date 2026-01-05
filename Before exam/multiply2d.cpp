#include <iostream>
using namespace std;
int main(){
      int a[2][2],b[2][2],result[2][2];

      cout<<"Enter values"<<endl;
      //input a
      for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cin>>a[i][j];
        }
      }
      //input b
      for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cin>>b[i][j];
        }
      }
      // initialize result
      for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            result[i][j]=0;
        }
      }
      //calculate result
      for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            for(int k=0;k<2;k++){
                result[i][k]+=a[i][k]*b[k][j];
            }
        }
      }
      cout<<"Marix result"<<endl;
      for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<result[i][j]<<"\t";
        }
        cout<<endl;
      }
      return 0;
}