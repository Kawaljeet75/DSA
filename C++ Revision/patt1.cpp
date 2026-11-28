#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    int m;
    cout<<"Enter m : ";
    cin>>m;

    for(int i=0;i<=n-1;i++){ 
        char ch = 'A';
        for(int j=1;j<=m;j++){
            cout<<ch;
            ch += 1;
        }
        cout<<endl;
    }
}


// 1234 
// 1234
// 1234
// 1234