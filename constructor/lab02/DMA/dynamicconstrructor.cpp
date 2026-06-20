#include <iostream>
using namespace std;
class Number{
  int *roll;
  public:
    Number(int r){
      roll = new int;
      *roll=r;
    }
    void show(){
      cout<<"Value is : "<<*roll<<endl;
    }  
    ~ Number(){
      delete roll;
      cout<<"destructor initized";
    }
};

int main(){
  Number N1(12);
  N1.show();
  return 0;
}

 