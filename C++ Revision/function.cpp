#include<iostream>
using namespace std;

int sum(int a, int b){
    int s = a + b;
    return s;
}

// min of 2 nums
int min(int a, int b){ // here the value we take are called parameters... 
    if(a>b){
        return b;
    } else {
        return a;
    }
}
int main(){
    cout<<"sum is : "<<sum(4, 6)<<endl; // here 4 and 6 are called arguments 
    cout<<"min of two : "<<min(7,3)<<endl;

    return 0;
}

