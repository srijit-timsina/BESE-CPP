#include <iostream>
using namespace std;
class Square{
    static int a;
    public:
        static int calcSqr(int x){
            return x*x;
        }
};
int main(){
    int p;
    p=Square::calcSqr(2);
    cout<<endl<<"...for given number..."<<endl;
    cout<<"Square of given number is:"<<p;
    cout<<endl<<"...for 1st 10 natural number..."<<endl;
    for (int i = 1; i<=10; i++){
        cout<<"Square of"<<i<<"="<<Square::calcSqr(i)<<endl;
    }
    return 0;
    return 0;
}