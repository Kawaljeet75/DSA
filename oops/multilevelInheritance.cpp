#include<iostream>
using namespace std;

class Person {
public: 
    string name;
    int age;

};

class Student : public Person {
public:
    int rollno;

};

class GradStudent : public Student{ //yaha jo public mode hai woh, jo property inherit kiye hai student se woh public rhe gradStudent me isliye
public: //yeh jo public hai woh gradStudent ki jo property hai woh public rhe, koi bhi access kar ske...
    string researchArea;
};

int main(){
    GradStudent s1;
    s1.name = "dexter morgan";
    s1.researchArea = "basement";

    cout<<"name : "<< s1.name<<endl;
    cout<<"research area : "<< s1.researchArea<<endl;


    return 0;
}

