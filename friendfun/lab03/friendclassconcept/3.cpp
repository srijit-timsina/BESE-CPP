//friend class concept
#include <iostream>
using namespace std;
class Sum;
class number{
    int x,y;
    public:
        number(int x, int y){
            this->x=x;
            this->y=y;
        }
    friend class Sum;
};

class Sum{
    public:
        void display(number obj){
            int sum;
            sum=obj.x+obj.y;
            cout<<"Sum:"<<sum;
        }
};

int main(){
    number o1(1,2);
    Sum o2;
    o2.display(o1);
    return 0;
}