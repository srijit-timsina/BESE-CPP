#include <iostream>
using namespace std;
class A{
    int a,b;
    public:
        A(int a, int b){
            this->a=a;
            this->b=b;
        }
    friend void exchange(A obj);
};

void exchange(A obj){
    int temp;
    cout<<"......Before Value Exchanged......"<<endl;
    cout<<obj.a<<endl<<obj.b<<endl;
    temp=obj.a;
    obj.a=obj.b;
    obj.b=temp;
    cout<<"......After Value Exchanged......"<<endl;
    cout<<obj.a<<endl<<obj.b;
}

int main(){
    A o(10,20);
    exchange(o);
    return 0;
}