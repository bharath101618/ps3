#include<iostream>
#include<string.h>
using namespace std;

class rectangle{
    private:
       float length;
       float breadth;
    public:
    void set_values(int l,int b){
        length=l;
        breadth=b;
    }
    void get_values(void){
        cout<<"the length is: "<<length<<" and breadth is: "<<breadth<<endl;
        cout<<"the area is : "<<length*breadth<<" sqcm"<<endl;
    }
       
};

int main(){
    rectangle s1;
    s1.set_values(5,6);
    s1.get_values();

    return 0;
}