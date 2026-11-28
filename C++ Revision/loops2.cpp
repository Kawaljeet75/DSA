#include<iostream>
using namespace std;
int main(){
    int n;
    cout<< "Enter n : ";
    cin>>n;

    int sum = 0;
    int i = 1;
    while(i<=n){
        sum += i;
        i++;
    }
    cout<< "sum is : "<<sum;
    return 0;
}

// sum of numbers from 1 to n.