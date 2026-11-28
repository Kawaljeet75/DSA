#include<iostream>
using namespace std;

class Person {
public: 
    string name;
    int age;
};

class Student : public Person {
    int rollno;
};

class Teacher : public Person{
public:
    string subject;
};



int main(){
    Teacher t1;
    t1.name = "bruce wayne";
    t1.age = 43;

    cout<<"name : "<<t1.name<<endl;
    cout<<"age : "<< t1.age<<endl;

    return 0;
}

// Hierarchial Inheritance : when more than one child class inherits the properties from a single parent..