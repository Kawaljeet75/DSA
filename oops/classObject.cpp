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


    // non-parameterized
    Teacher(){
        // cout<<"Hey, i am constructor\n";
        dept = "Cse"; // ab har ek teacher ke liye department set hai.. baar baar set nhi karna padega har ek teacher ke liye...
    }
    
    // parameterized 
    Teacher(string name, string dept, string subject, double salary){
        // name = name; its confusing for the compiler to distinguish b/w these two which one is constructor's parameter and which one is object's properties 
        this->name = name; // left wala object ka property hai or right wala parameter
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }

    // Copy construtor
    Teacher(Teacher &orgObj){
        cout<<"hey, i am copy constructor....\n";
        this->name = orgObj.name;
        this->dept = orgObj.dept;
        this->subject = orgObj.subject;
        this->salary = orgObj.salary;
    }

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

    void getInfo(){
        cout<< "name: " << name<<endl;
        cout<< "subject : "<<subject<<endl;
    }

};

class Account {
private: 
    double balance;
    string password; //data hiding using encapsulation

public: 
    string accountId;
    string username;
    

};


int main(){
    Teacher t1("kesha", "cse", "c++", 800); //object (t1) bana diye t1 jiske paas ab diff. properties hai...
    Teacher t2(t1); //custom copy constructor - invoke ho gya 
    // t1.name = "kesha"; //t1.name ko ab tum ek variable ki tarah maan skte ho or value assign kar skte hai..
    // t1.subject = "C++";
    // // t1.dept = "Cse"; // no need, already constructor ke help se initialised kar chuke hai
    // // t1.salary = 800; //we cannot access this (salary property woh private hai)
    // t1.setSalary(800);

    // cout<<t1.name<<endl;
    // cout<<t1.getSalary()<<endl;

    // t1.getInfo();
    t2.getInfo();

    return 0;
}

//access modifiers

// private -> data & methods accessible inside class
// public -> data & methods accessible to everyone 
// protected -> data & methods accessible inside class & to its derived class 


// encapsulation -> wrapping up of data & memeber functions in a single unit called class.


// Constructor -> special method invoked automatically at time of object creation. Used for Initialisation.
// characterstics ->
    // same name as class.
    // constructor doesn't have a return type 
    // only called once (automatically), at object creation
    // memory allocation happens when constructor is called
    // same naam ka mulitple constructor ek hi class me allowed hai.. but parameters diff. hone chahiye
     
    

// this keyword -> this is a special pointer in that points to the current object.
// this->prop is same as (*this).prop 


// Copy constructor -> special constructor (default) used to copy properties of one object into another


// shallow copy -> a shallow copy of an object copies all of the member values from one object to another
// deep copy -> a deep copy, on the other hand, not only copies the member values but also makes copies of any dynamically allocated memory that the members point to.