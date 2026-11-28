#include<iostream>
using namespace std;
int main(){
    // int a, b;
    // cout << "Enter a : ";
    // cin>>a; 
    // cout<< "Enter b : ";
    // cin>>b;


    
    // int sum = a + b;
    // cout<< "Your sum is : "<< sum <<endl;

    // or we can just write like this 
    // cout<< "Sum is : "<< (a+b)<<endl;

    int a = 5;
    double b = 2;

    cout<< (a/b) <<endl;
    // But here we will use typecasting

    cout<< (5 / (double)2)<<endl; // we use typecasting and changed the 2 into double so that it'll print 2.5

    // But here we'll see a catch, let's see an example
    int a = (5/ (double)2); 
    cout<< a <<endl;
    // still it will not print 2.5 because the variable 'a' in which we're storing the 2.5 is int (so decimal hat jayenge)
    return 0;
} 