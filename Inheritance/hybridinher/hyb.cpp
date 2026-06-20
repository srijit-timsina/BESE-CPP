#include <iostream>
#include <string>
using namespace std;
class Student{
  protected:
    string name;
    int roll;
};
class Marks:public Student{
  protected:
    int sub1,sub2;
};
class Sport{
  protected:
    int score;
};
class Result:public Marks,public Sport{
  protected:
    int total;
  public:
    void get(){
      cin>>name>>roll>>sub1>>sub2>>score;
    }
    void calctotal(){
      cout<<"Name is"<<name<<endl;
      cout<<"Roll is"<<roll<<endl;
      cout<<"sub1 is"<<sub1<<endl;
      cout<<"sub2 is"<<sub2<<endl;
      cout<<"score is"<<score<<endl;
      total=sub1+sub2+score;
      cout<<"Total is"<<total;
    }
};
int main(){
  Result obj;
  obj.get();
  obj.calctotal();
  return 0;
}