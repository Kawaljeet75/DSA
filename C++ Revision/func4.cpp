#include<iostream>
using namespace std;

int digitSum(int num){
    int sum = 0;
    while(num>0) {
        int lastDigit = num%10;
        num = num/10;
        sum += lastDigit;

    }
    return sum;
}

int main(){
    cout<<"Sum : "<<digitSum(2354)<<endl;
}


// Sum of Digits of a number like 2354