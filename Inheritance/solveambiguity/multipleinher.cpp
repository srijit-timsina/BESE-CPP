#include <iostream>
using namespace std;
class A{
  protected:
    int x;
  public:
    void read(){
      cout<<"Enter value of X:";
      cin>>x;
    }
};

class B{
  protected:
    int y;
  public:
    void read(){
      cout<<"Enter value of Y:";
      cin>>y;
    }
};

class C:public A, public B{
  int z,total;
  public:
  void read(){
    A::read();
    B::read();
    cout<<"Enter value of Z:";
    cin>>z;  
  }
  void calcmore(){
      total=x+y+z;
  }
  void display(){
    cout<<x<<endl<<y<<endl<<z<<endl<<total<<endl;
  }
};

int main(){
  C obj;
  obj.read();
  obj.calcmore();
  obj.display();
  return 0;
}