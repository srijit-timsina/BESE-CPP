#include <iostream>
using namespace std;
class Check{
    int a;
    public:
        Check(int a){
            this->a=a;
        }
        friend void checkNumber(Check obj);
};

void checkNumber(Check obj){
    if (obj.a>0)
        cout<<"The given number is positive"<<endl;
    else if(obj.a<0)
        cout<<"The given number is negative"<<endl;
    else
         cout<<"The given number is zero"<<endl;
}

int main(){
    int n;
    cout<<"Enter a number to check:";
    cin>>n;
    Check s(n);
    checkNumber(s);
    return 0;
}