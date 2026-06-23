#include<iostream>
#include<string>
using namespace std;

// class Student{
// public:
//     string name;
//     double cgpa;
//     Student(Student &obj){
//         this->name=obj.name;
//         this->cgpa=obj.cgpa;
//     }

//     Student(string name,double cgpa){
//         this->name = name;
//         this->cgpa = cgpa;
//     }

//     void getInfo(){
//         cout << "Name: " << name << endl;
//         cout << "CGPA: " << cgpa << endl;
//     }
// };

// int main(){
//     Student s1("shivani",3);
//     Student s2(s1);
//     s1.getInfo();
//     return 0;
// }

class Student{
public:
    string name;
    double* cgpaPtr;
     Student(string name,double cgpa){
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }


     Student(Student &obj){
        this->name=obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *obj.cgpaPtr;
    }
    //destructor
    ~Student(){
        cout<<"hi i delete everything"<<endl;
        delete cgpaPtr;//memory leak
    }
    void getInfo(){
        cout << "Name: " << name << endl;
        cout << "CGPA: " << *cgpaPtr << endl;
    }
};

int main(){
    Student s1("shivani",3);
   s1.getInfo();
    return 0;
}