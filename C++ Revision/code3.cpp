#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<< "Enter your ch : ";
    cin>>ch;

    if(ch>='a' && ch<='z'){
        cout<<"Your character is lowercase\n";
    } else {
        cout<<"Your character is Uppercase\n";
    }


}

// ASCII (american standard code of info. interchange..) values 
// a -> 97, b -> 98..... 
// A -> 65, B -> 66..... Z -> 90  