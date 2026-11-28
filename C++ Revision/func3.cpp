#include<iostream>
using namespace std;

int sum(int a, int b){
    return a+b;
}
int main(){
    int a = 5, b = 6;
    cout<<sum(a, b)<<endl;

    return 0;
}

// Pass by value is a copy of argument which is passed to function...
// here a and b in main function and a & b in sum function are two different variable 