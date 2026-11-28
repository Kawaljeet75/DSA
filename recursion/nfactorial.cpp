#include<iostream>
using namespace std;

int factorial(int n){ //recursive function
    if(n == 0){
        return 1;
    }

    return n * factorial(n-1);
}

int main(){
    cout<<factorial(5)<<endl;
    return 0;
}

// time complexity
// 1. recurence relation
// 2. Tc = total no. of recursion calls * work in each calls 
