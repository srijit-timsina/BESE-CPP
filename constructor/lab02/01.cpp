#include <iostream>
using namespace std;
class Area{
    int l,b;
    public:
        Area(){//default constructor
            l=2;
            b=3;
            cout<<"Area="<<l*b<<endl;
        }
        Area(int l, int b){ //parameterized constructor 
        this->l=l;
        this->b=b;
         cout<<"Area="<<l*b<<endl;
        }
        Area(Area &obj){//copy constructor
            this->l=obj.l;
            this->b=obj.b;
            cout<<"Area="<<l*b<<endl;
        }

};

int main(){
    int l,b;
    cout<<"Enter length and breath:"<<endl;
    cin>>l>>b;
    Area o2(l,b); //Dynamic initilazition of object
    Area o1,o3(o2);
    return 0;
}