#include<iostream>
#include<string>
using namespace std;

class  ABC{
public:
ABC(){
    cout<<"constructor"<<endl;
}
~ABC(){
    cout<<"distructor"<<endl;
}
};
int main(){
    if(true){
        static ABC obj;
    }
    cout<<"end of main fnx"<<endl;
    return 0;
}