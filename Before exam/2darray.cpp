#include <iostream>
using namespace std;
int main(){
    int mat[3][5];
    cout<<"Enter values"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            cin>>mat[i][j];
        }

    }
    cout<<"Your matrix"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            cout<<mat[i][j]<<"\t";
        }
        cout<<endl;
        
    }
    return 0;
}