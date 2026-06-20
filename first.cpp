#include <iostream>
#include <string>
using namespace std;
class Student{
    private:
        string name;
    public:
        void getData(string name){
            this->name=name;
        }
        void showData(){
            cout<<name<<endl;
        }
};
int main(){
    Student s1;
    s1.getData("Sriit");
    s1.showData();
    return 0;
}