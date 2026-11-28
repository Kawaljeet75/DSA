#include<iostream>
#include<string>
using namespace std;

bool isPalindrome(string str){
    int n = str.length();

    int st = 0, end = n -1;
    while(st<end){
        if(!isalnum(str[st])){ // isalnum() is a function to check if a character is alpphanumeric or not
            st++; continue;
        }
        if(!isalnum(str[end])){
            end--; continue;
        }
        if(tolower(str[st]) != tolower(str[end])){ // tolower() is a function to convert every uppercase char into lowercase
            return false;
        }
        st++;
        end--;

    }
    return true;
}
int main(){
    string str;
    cout<<"write something here : ";
    cin>>str;

    if(isPalindrome(str)) {
        cout<< "Palindrome";
    } else {
        cout<< "Not Palindrome";
    }

    return 0;
}