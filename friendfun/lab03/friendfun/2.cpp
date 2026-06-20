#include <iostream>
using namespace std;
class B;
class A{
    int a;
    public:
        A(int a){
            this->a=a;
        }
    friend void sum(A obj, B obj2, int x);
};

class B{
    int b;
    public:
        B(int b){
            this->b=b;
        }
    friend void sum(A obj, B obj2, int x);
};

void sum(A obj, B obj2, int x){
    int sum;
    sum=obj.a+obj2.b+x;
    cout<<"Sum is:"<<sum<<endl;
}

int main(){
    A o1(2);
    B o2(3);
    sum(o1,o2,1);
    return 0;
}