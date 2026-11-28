#include<iostream>
#include<string>
using namespace std;

class Teacher {
private: 
    double salary;

public:
    //properties or attributes
    string name;
    string dept;
    string subject;

    //methods or member functions
    void changeDept(string newDept){
        dept = newDept;
    }

    //setter
    void setSalary(double s){ //jab salary private/protected hai fir bhi access karna chahte hai.. toh ek function banate hai..
        salary = s;
    }

    // getter
    double getSalary(){
        return salary;
    }

};



int main(){
    Teacher t1; //object bana diye t1 jiske paas ab diff. properties hai...
    t1.name = "kesha"; //t1.name ko ab tum ek variable ki tarah maan skte ho or value assign kar skte hai..
    t1.subject = "C++";
    t1.dept = "Cse";
    // t1.salary = 800; //we cannot access this
    t1.setSalary(800);

    cout<<t1.name<<endl;
    cout<<t1.getSalary()<<endl;
    return 0;
}

