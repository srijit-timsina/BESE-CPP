#include <iostream>
using namespace std;

class A{
  protected:
    int m,n;
  public:
    A(int m, int n){
      this->m=m;
      this->n=n;
    }
};

class B{
  protected:
    int p;
  public:
    B(int p){
      this->p=p;
    }
};

class C: protected A, protected B{
  int r;
  public:
    C(int m, int n, int p, int r):A(m,n),B(p){
      this->r=r;
    }
    void display(){
      cout<<m<<endl<<n<<endl<<p<<endl<<r;
    }
};

int main(){
  C o1(2,3,5,4);
  o1.display();
  return 0;
}