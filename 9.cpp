#include<iostream>
#include<math.h>
using namespace std;

class temperature{
    private:
         int celsius;
    public:
        void set_details(int cel){
            this->celsius=cel;
        }
        void get_details(void){
            cout<<"celsius to fahrenheit is: "<<((celsius*9/5)+32)<<"F"<<endl;
        }
};
int main(){
    temperature s1;
    s1.set_details(50);
    s1.get_details();
    return 0;
}