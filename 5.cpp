#include<iostream>
#include<string.h>

using namespace std;

class employee{
    private: 
    int id;
    float salary;

    public:
    void set_values(int i,float s){
        id=i;
        salary=s;
    }
    void get_values(void){
        cout<<"id is: "<<id<<endl;
        cout<<"slaray is : "<<salary<<endl;
    }
};

int main(){
    employee s1,s2;
    s1.set_values(3567,50000);
    s1.get_values();
    s2.set_values(4578,80000);
    s2.get_values();

    return 0;

}

