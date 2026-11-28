#include<iostream>
using namespace std;
int main(){
    int n;
    cout<< "Enter n : ";
    cin>>n;

    int oddSum = 0;
    for(int i=1;i<=n;i++){
        if(i%2!=0){
        oddSum += i;
    }
    }
    cout<<"Sum of all Odd no. : "<<oddSum;
    return 0;
}

// sum of numbers from 1 to n.