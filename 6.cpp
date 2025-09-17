#include<iostream>
#include<string>
using namespace  std;

class car{
    private: 
        string brand;
        int model;
    public:
       void set_details(string name, int mod){
        this->brand=name;
        this->model=mod;
       }

       void get_details(void){
        cout<<"the brand name is: "<<brand<<" and the model : "<<model<<endl;
       }
};

int main(){
    car cars[3];

    cars[0].set_details("Honda",2011);
    cars[1].set_details("innova",2010);
    cars[2].set_details("ertiga",2015);

    for(int i=0;i<3;i++){
        cars[i].get_details();
    }

    return 0;

}