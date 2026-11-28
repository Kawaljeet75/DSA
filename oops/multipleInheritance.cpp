#include<iostream>
using namespace std;

class Student {
public: 
    string name;
    int rollno;
};

class Teacher {
public:
    string subject;
    double salary;
};

class TA : public Student, public Teacher{ 

};

int main(){
    TA t1;
    t1.name = "daemon targaryen";
    t1.subject = "valeriyan";
    t1.salary = 100000;

    cout<< t1.name<<endl;
    cout<< t1.subject<<endl;
    cout<< t1.salary<<endl;

    return 0;
}

// Mulitple Inheritance : when a child class inherits the properties from more than one parent class...