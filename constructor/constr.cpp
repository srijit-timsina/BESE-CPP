#include <iostream>
#include <string>
using namespace std;
class Number{
    int a,b;
    string s;
    public:
        Number (){
            cout<<"Default constructor invoke"<<endl;
            a=0;
            b=0;
        }
        Number (int a, int b){
            cout<<"parameterized constructor invoke"<<endl;
            this->a = a;
            this->b = b;
        }
        Number (Number &obj){
            cout<<"Copy constructor invoke"<<endl;
            this->a = obj.a;
            this->b = obj.b;
        }
        //by using the different constructor with different parameter list we can overloading the constructor
        //we can overloading the constructor by changing number or type of parameter in constructor function, below is the example of constructor
        Number (string s){
            this->s = s;
            this->a=0;
            this->b=0;
        }
        void showData(){
            cout<<a<<endl;
            cout<<b<<endl;
                cout<<s<<endl;
        }
};
int main(){
    class Number n1,n2(10,12),n3(n2),n4("srijit");
    n1.showData();
    n2.showData();
    n3.showData();
    n4.showData();
    return 0;
}