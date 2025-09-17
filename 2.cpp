#include<iostream>
#include<string.h>

using namespace std;

class bank_account{
    private: 
      float balance;
      string name;
    public:
    
       void set_values(string n, int bal){
        name=n;
        balance=bal;
     
       }
       void get_values(void){
        if (balance>0){
        cout<<"account holder name is : "<<name<<endl;
        cout<<"the balance is : "<<balance<<endl;
        }
        else{
            cout<<"nothing"<<endl;
        }
       }
};

int main(){
    
    bank_account s1,s2;
    s1.set_values("hii",-6000);
    s1.get_values();
    s2.set_values("hey",5000);
    s2.get_values();
    
    return 0;
}