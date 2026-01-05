#include <iostream>
using namespace std;
int main (){
    int mat[2][3];
    cout<<"ENter values of mat"<<endl;
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cin>>mat[i][j];
        }
    }
    // sum
    
    for(int j=0;j<3;j++){
        int sum=0;
        for(int i=0;i<2;i++){
            sum=sum+mat[i][j];
        }
        cout<<"column"<<j+1<<"sum ="<<sum<<endl;

    }
    return 0;
}