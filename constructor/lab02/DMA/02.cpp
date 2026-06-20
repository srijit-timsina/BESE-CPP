#include <iostream>
using namespace std;
class Greatest{
    int i;
    public:
        int *temp = new int; //dynamically allocated variable
        int *arr= new int[5]; //dynamically allocated array
        void getData(){
            for (i=0;i<5;i++){
            cout<<"Enter element of array:";
            cin>>arr[i];
            cout<<endl;
        }
        }
        void findGreat(){
            for (i=0;i<5;i++){
                for (int j=i+1;j<5;j++){
                    if (arr[i]<arr[j]){
                        *temp=arr[i];
                        arr[i]=arr[j];
                        arr[j]=*temp;
                    }
                }
            }
            cout<<"Greatest Number is:"<<arr[0]<<endl;
        }
        ~ Greatest(){
            delete[] arr;
            delete temp;
            cout<<"Memory deallocated"<<endl;
        }
};

int main(){
    Greatest obj;
    obj.getData();
    obj.findGreat();
    return 0;
}