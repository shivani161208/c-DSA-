#include<iostream>
#include<string>
using namespace std;

class Shape{ //abstrct class
    virtual void draw()=0; //pure virtual function
};
class Circle : public Shape{
    public:
    void draw(){
        cout<<"drwing  a circle\n";
    }
};
class A{
    public:
    int x;
    void incx(){
        x=x+1;
    }
};
void fun(){
    int x=0;
    cout<<"x : " <<x<<endl;
    x++;
}
int main(){
    Circle c1;
    c1.draw();
    fun();
    A obj1;
    A obj2;
    obj1.x=100;
    obj2.x=200;
    cout<<obj1.x<<endl;
    obj1.incx();
    cout<<obj1.x<<endl;
    cout<<obj2.x<<endl;
    obj2.incx();
    cout<<obj2.x<<endl;
    return 0;
}