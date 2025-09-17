#include<iostream>
using namespace std;

class account{
    private:
       int accountnum;
       float balance;
    public:
        void set_details(int accnum, float bal){
            this->accountnum=accnum;
            this->balance=bal;
        }
        void get_details(){
            cout<<"the account num is: "<<accountnum<<endl;
            cout<<"the balance is: "<<balance<<endl;
        }

};

int main(){
    account s1;
    s1.set_details(4590234, 50000);
    s1.get_details();
    return 0;
}