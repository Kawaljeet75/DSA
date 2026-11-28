#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;

    char ch = 'A';
    for(int i=0;i<=n-1;i++){
        for(int j=1;j<=i+1;j++){
            cout<<ch;
            ch += 1;
        }
        cout<<endl;
    }
}

// A 
// BB 
// CCC 
// DDDD 

