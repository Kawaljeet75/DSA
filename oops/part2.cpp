#include<iostream>
#include<string>
using namespace std;

class Student{
public: 
    string name;
    // double cgpa;
    double* cgpaPtr; //cgpaPtr is a pointer name

    Student(string name, double cgpa){
        this->name = name;
        // this->cgpa = cgpa;
        cgpaPtr = new double; //os heap memory mein 8 byte ki jagah reserve krta hai.. aur us jagah ka address laakar cgpaPtr ko de deta hai
        *cgpaPtr = cgpa; 

    }

    Student(Student &obj){ //copy constructor 
        this->name = obj.name;
        cgpaPtr = new double; 
        *cgpaPtr = *obj.cgpaPtr; //deep copy
    }

    //destructor
    ~Student(){
        cout<<"Hi, I delete everything\n";
        delete cgpaPtr; // yadi memory ko free nhi kiya gaya (toh memory leak ki problem ho jaati hai) matlab ki heap me memory aisi memory jiska koi naam h phri bhi hum pointer usse point kar rha hai.. isse memory waste hota hai..
    }

    void getInfo(){
        cout<<"name : " << name <<endl;
        cout<<"cgpa : " << *cgpaPtr <<endl;
    }
};

int main(){
    Student s1("kesha", 9.1);
    Student s2(s1); //default copy constructor

    s1.getInfo();
    *(s2.cgpaPtr) = 8.3;
    s1.getInfo(); 

    //problem with shallow copy -> change humlog s2 me kiye lekin s1 me bhi change ho gya 
    // kyuki s1 or s2 ka cgpa, ek hi memory location (reserved address) ko point kar rha hai
    
    s2.name = "paro";
    s2.getInfo();
    return 0; 
} 


// destructor -> opp. of constructor (deallocate karta hai)