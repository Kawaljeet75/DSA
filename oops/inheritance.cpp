#include<iostream>
using namespace std;

class Person {
public: 
    string name;
    int age;

    //parameterised constructor
    Person(string name, int age){
        this->name = name;
        this->age = age;
    }

    // Person(){
    //     cout<<"parent constructor\n";
    // }

    ~Person(){
        cout<<"mein parent destructor hoon re, mein child ke baad memory deallocate karta hu...\n";
    }
};

class Student : public Person {
public:
    int rollno;

    Student(string name, int age, int rollno) : Person(name, age){
        // cout<<"Child Constructor..\n";
        this->rollno = rollno;
    }

    ~Student(){
        cout<<"mein child destructor hoon re, mein parent se pehle delete karta hoon..\n";
    }

    void getInfo(){
        cout<< "name : "<< name <<endl;
        cout<< "age : "<< age <<endl;
        cout<< "rollno : "<< rollno <<endl;
    }
};

int main(){
    Student s1("kesha", 21, 3);


    s1.getInfo();
    return 0;
}

//Inheritance -> when properties & member functions of base class are passed on to the derived class
// used for code reusability

// NOTE: jab hum derived class ka object banate hai tab constructor automatiacally call hota hai
// toh sabse pehle base class ka constructor call hota hai phir derived class
