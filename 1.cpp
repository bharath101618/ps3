#include<iostream>
#include<string.h>
using namespace std;

class student{
    private: 
       string name;
       int age;

    public:
        void set_values(string n, int a){
            name=n;
            age=a;
        }

        void get_values(void){
            cout<<"the name is "<<name<<" and age is "<<age<<endl;
        }
        
};

int main(){
    student s1;
    s1.set_values("Hii",87);
    s1.get_values();

    return 0;
}