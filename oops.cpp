#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Teacher{
private :
    double salary;

public :
    //non parameter
    Teacher(){
        cout<<"Hi i am constructor"<<endl;
    }
    //parameter
    Teacher(string n,string d,string s,double sal){
        name=n;
        dept=d;
        sub=s;
        sal=sal;
    }
    //properties
    string name;
    string dept;
    string sub;;
    
    //methods
    void changeDep(string newDep){
        dept = newDep;
    }
    //setter
    void setSalary(int s){
        salary = s;
    }
    //getter
    double getSalary(){
        return salary;
    }
};
// class Student{
// public:
//     string name;
//     double cgpa;
//     Student(string name,double cgpa){
//         this->name=name;
//         this->cgpa=cgpa;
//     }
//     void getInfo(){
//         {
//             cout<<"name:"<<name<<endl;
//         } // namespace name
        
//     }
// };
class Student{
    public :
    string name;
    double cgpa;

    Student(string name,double cgpa){
        this->name=name;
        this->cgpa=cgpa;
    }
    void getInfo(){
        cout<<"name"<<name<<endl;
        cout<<"cgpa"<<cgpa<<endl;
    }
};
int main(){
    // Teacher t1("shivain","cs","c++",8999);
    // // t1.salary = 23494;
    // t1.setSalary(23456);
    // cout<<t1.getSalary()<<endl;
    // cout<<t1.name<<endl;
   Student s1("shivani",3);
   s1.getInfo();
    return 0;
}