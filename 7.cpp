#include<iostream>
#include<math.h>
using namespace std;

class circle{
    private: 
        float radius;
    public:
        void set_details(float r){
            this->radius=r;
        }
        void get_details(void){
            cout<<"the radius of circle is: "<<radius<<endl;
        }
        void get_area(){
            cout<<"the area of circle is: "<<3.14*radius*radius<<endl;
        }
};
int main(){
    circle s1;
    s1.set_details(3);
    s1.get_details();
    s1.get_area();

    return 0;
}
