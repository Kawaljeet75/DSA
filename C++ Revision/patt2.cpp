#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;

    int num =1;
    for(int i=0;i<=n-1;i++){ 
        // int num = 1;  yeh nhi likh skte for loop ke andar kyunki.. aisa karenge toh woh next line ke liye firse reset hojayega.. 
        for(int j=0;j<=n-1;j++){
            cout<<num;
            num++;
            
        }
        cout<<endl;
    }
}

// 123
// 456
// 789