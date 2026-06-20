#include <iostream>
#include <string>
using namespace std;
class Citizenship{
    private:
        string name,address;
        int cit_no,age;
    public:
        Citizenship(string name, string address, int cit_no, int age){
            this->name=name;
            this->address=address;
            this->age=age;
            if (age>=18){
                this->cit_no=cit_no;
            }else{
                  this->cit_no=0;
            }
        }
        void showData(){
            cout<<name<<endl<<address<<endl<<cit_no<<endl<<age<<endl;
        }
};

int main(){
    Citizenship c1("Srijit","pokhara-25,hemja",1234553,20), c2("Ankit","hemja",234235,12);
    c1.showData();
    c2.showData();
    return 0;
}