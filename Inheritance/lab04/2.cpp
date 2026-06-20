#include <iostream>
using namespace std;

class A {
  protected:
    int p;
  public:
    void get(){
      cout<<"Enter the value of p:";
      cin>>p;
    }
};

class B : virtual public A {
  protected:
    int q;
  public:
    void read(){
      cout<<"Enter the value of q:";
      cin>>q;
    }
};

class C : virtual public A {
  protected:
    int r; 
  public:
    void getdata(){
      cout<<"Enter the value of r:";
      cin>>r;
    }
};

class D : public B, public C{
  protected:
    int s;
  public:
    void read(){ //due to this, parent class override i.e B is parent class for that
      get();
      B::read();//to overcome override problem we use scope resolution operator to access the function or method of parent class
      getdata();
      cout<<"Enter the value of s:";
      cin>>s;
    }
    void display(){
      cout<<"The value of p,q r and s are given respectively"<<endl<<p<<endl<<q<<endl<<r<<endl<<s<<endl;
    }
};

int main(){
  D obj;
  obj.read();
  obj.display();
  return 0;
}