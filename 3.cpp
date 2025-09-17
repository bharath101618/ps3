#include<iostream>
#include<string.h>

using namespace std;

class book{
    private:
    string title;
    int price;

    public:
    void set_details(string n, int p){
        title=n;
        price=p;
    }
    void get_details(void){
        cout<<"the book title is: "<<title<<" and price is: "<<price<<endl;
    }
};

int main(){
    book s1;
    s1.set_details("hello",450);
    s1.get_details();

    return 0;
}