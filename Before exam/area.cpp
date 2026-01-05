#include <iostream>
using namespace std;
int main(){
    int numroom;
    double area,length,width,totalarea=0;
    cout<<"Enter number of rooms = "<<endl;
    cin>>numroom;
    for(int i=0;i<numroom;i++){
        cout<<" Enter lenth of room = ";
        cin>>length;
        
        cout<<"Enter width of room = ";
        cin>>width;

        if(width<0 || length<0 ){
            cout<<"Invalid input";
            i--;
            continue;
        }
        area=length*width;
        totalarea=totalarea+area;
    }
    cout<<"Total area of house = "<<totalarea<<endl;
    return 0;
}