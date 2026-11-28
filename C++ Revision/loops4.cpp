#include<iostream>
using namespace std;
int main(){
    int n;
    cout<< "Enter n : ";
    cin>>n;

    bool isPrime = true;
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
           isPrime = false;
           break;
    }
}

if(isPrime==true){
    cout<<"Its a prime no.";
} else {
    cout<<"Its a non-prime no.";
}
return 0;
}

// sum of numbers from 1 to n.