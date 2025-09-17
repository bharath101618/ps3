#include<iostream>
#include<string>
using namespace std;

class university{
    private:
        string name;
        int rank;
    public:
        void set_deatils(string n, int r){
            name=n;
            rank=r;
        }
        void get_details(void){
            cout<<"the name of the university is: "<<name<<endl;
            cout<<"the rank is: "<<rank<<endl;
        }
};

int main(){
    university s1;
    s1.set_deatils("Sai university",1);
    s1.get_details();
    return 0;
}