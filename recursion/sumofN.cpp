#include<iostream>
using namespace std;

int sumOfN(int n){ //recursive function
    if(n == 1){ //base case
        return 1;
    }
    return n + sumOfN(n-1);
}

int main(){
    cout<<sumOfN(5)<<endl;
    return 0;
}