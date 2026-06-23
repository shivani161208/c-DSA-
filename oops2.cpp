#include<iostream>
#include<String>
using namespace std;

class Parent{
public:
  void getInfo(){
    cout<<"parant class"<<endl;
  }
  virtual void hello(){
    cout<<"hello guyz"<<endl;
  }
};
class Child : public Parent{
public:
   void getInfo(){
    cout<<"child class"<<endl;
   }
  virtual void hello(){
    cout<<"hello guyz"<<endl;
  }
};
int main(){
  Child c1;
  Parent p1;
  c1.getInfo();
  c1.hello();
  p1.getInfo();
  p1.hello();
    return 0;
}
