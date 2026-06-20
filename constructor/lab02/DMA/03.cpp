//Dynamic constructor::When allocation of memory is done dynamically using dynamic memory allocator new
// in a constructor, it is known as dynamic constructor.
#include <iostream>
using namespace std;
class Area{
    public:
        Area(int a, int c){
            int *l = new int; //if we allocatred the memory outsdide the constructor then 
            // we can deallocate that memory outside the constructor
            int *b = new int;
            l=&a;
            b=&c;
            cout<<"Area="<<(*l)*(*b)<<endl;
            delete l;
            delete b;
            cout<<"Memory deallocated"<<endl;
        }
};
int main(){
    Area obj(2,3);
    return 0;
}