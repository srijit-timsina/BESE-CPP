#include <iostream>
#include <string>
using namespace std;

class Student{
    string name;
    int roll;
    void getdata(){
        cin>>name>>roll;
    }
    public:
        void display(){
            getdata();
            cout<<name<<endl<<roll;
        }
};
int main(){
    Student s1;
    s1.display();
    return 0;
}
