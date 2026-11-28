#include<iostream>
using namespace std;
int main(){
    // int n = 3;
    // if(n>=0) {
    //     cout<< "n is positive" <<endl;
    // } else {
    //     cout<< "n is negative\n";
    // }

    // return 0;

    int n;
    cout<< "Enter your age : ";
    cin>>n;
    if(n>=18) {
        cout<<"You are valid candidate for voting";
    } else {
        cout<<"Sorry nigga, you can't vote";
    }

    return 0;
}