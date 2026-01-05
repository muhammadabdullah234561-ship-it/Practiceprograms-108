#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;
void add_car();
void delete_car();
void price_change();
void view_car();

struct car_information{
    string carname;
    string serial_number;
    string color;
    int price;
    string model;
};
                          //function to add car information
void add_car(){
    car_information car;
    ofstream write("cars_data.txt",ios::app);
    if(!write){
        cout<<"File not open !";
        return ;
    }
    cout<<"Enter car name = ";
    cin>>car.carname;

    cout<<"Enter car model = ";
    cin>>car.model;

    cout<<"Enter car serial number = ";
    cin>>car.serial_number;

    cout<<"Enter car color = ";
    cin>>car.color;

    cout<<"Enter car price = ";
    cin>>car.price;

    write<<car.carname<<" "<<car.model<<" "<<car.serial_number<<" "<<car.color<<" "<<car.price<<endl;
    write.close();
    cout<<"Car added successfully !"<<endl;
}
                      //function to delete car information
void delete_car(){
    
    string line;
    ifstream readfile("cars_data.txt");
    ofstream write("cars_data_temp.txt");
    if(!write)
    {
        cout<<"Couldnot create file\n";
        return ;
    }
    if (!readfile)
    {
        cout<<"Couldnot  open file\n";
        return ;
    }
    
    string serial_number;
    cout<<"Enter serial number: ";
    cin>>serial_number;
    int found= 0;
    while (getline(readfile, line))
    {
        istringstream store(line);
        car_information carss;
        store >> carss.carname;
        store >> carss.model;
        store >> carss.serial_number;
        store >> carss.color;
        store >> carss.price;

        if (serial_number== carss.serial_number)
        {
            found = 1;
            continue;
        }

        else{
            write << carss.carname << " " << carss.model << " " << carss.serial_number << " " << carss.color << " " << carss.price << endl;
        }
        
    }

    readfile.close();
    write.close();

    if (found){
        remove("cars_data.txt");
        rename("cars_data_temp.txt", "cars_data.txt");
        cout<<"Data deleted Successfully"<<endl;
    }

    else{
        remove("cars_data_temp.txt");
        cout<<"Car data couldn't be deleted";
    }
   
}
                       //Function to change price of car
void price_change(){
    string line;
    string serial_number;
    int new_price;
    int found = 0;
    ifstream readfile("cars_data.txt");
    ofstream write("cars_data_temp.txt");
    
    if(!readfile || !write){
        cout<<"File could not open "<<endl;
        return ;
    }
    cout<<"Enter car serial number ";
    cin>>serial_number;

    cout<<"Enter car new price ";
    cin>>new_price;
    while(getline(readfile,line)){
        istringstream store(line);
        car_information carss;

        store >> carss.carname;
        store >> carss.model;
        store >> carss.serial_number;
        store >> carss.color;
        store >> carss.price;

        if(serial_number==carss.serial_number){
            carss.price=new_price;
            found = 1;
        }
        write<<carss.carname<<" "<<carss.model<<" "<<carss.serial_number<<" "<<carss.color<<" "<<carss.price<<endl;
    }
    readfile.close();
    write.close();

    if(found){
        remove("cars_data.txt");
        rename("cars_data_temp.txt","cars_data.txt");
        cout<<"Price updated successfully "<<endl;
   }
   else{
    remove("cars_data_temp.txt");
    cout<<"Car not found "<<endl;
   }
}
                        //Function to view data
 void view_car(){
    string line;

    ifstream readfile("cars_data.txt");
    if(!readfile){
        cout<<"File not found !"<<endl;
        return ;
    }
    cout<<"Car Details "<<endl;
    while(getline(readfile,line)){
        istringstream store(line);
        car_information carss;

        store>>carss.carname;
        store>>carss.model;
        store>>carss.serial_number;
        store>>carss.color;
        store>>carss.price;

        cout<<carss.carname<<" "<<carss.model<<" "<<carss.serial_number<<" "<<carss.color<<" "<<carss.price<<endl;

    }
    readfile.close();
 }             

int main(){
     int choice;
     do{
        cout<<"1. Add car"<<endl;
        cout<<"2. View car"<<endl;
        cout<<"3. Delete car"<<endl;
        cout<<"4. Update Price"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter choice"<<endl;
        cin>>choice;

        switch (choice){
            case 1: add_car(); break;
            case 2: view_car(); break;
            case 3: delete_car(); break;
            case 4: price_change(); break;
            case 5: cout<<"Existing..."<<endl; break;
            default: cout<<"Invalid choice"<<endl; 
        }
     }while(choice!=5);
   return 0;
   
}
  