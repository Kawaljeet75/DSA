#include<iostream>
#include<cstring>
using namespace std;

int main(){
    // character array
    char str[] = {'a', 'b', 'c', '\0'}; // \0 is a null char and it takes 1byte in memory as rest

    cout<<strlen(str)<<endl; //constant pointers

    char str1[] = "kesha"; // string literals (jiski value change nhi hoti)
    cout<<strlen(str1)<<endl;
    cout<<str1[3]<<endl; // character array me 3 index ka value (i.e h)


    // for input in strings
    char str2[15]; // 15 size ka character array

    cout<<"Enter char array : ";
    // cin>> str2; // it'll ignore the word after giving space (e.g. hello world => o/p : hello)

    // to resolve the space problem we get the method : getline(str, length, delimiter)  // delimiter ek aisa special character (ya characters ka group) hota hai jo do data elements ya words ko alag (separate) karne ke liye use kiya jata hai.
    cin.getline(str2, 15);
    // cout<< "Output : "<<str2<<endl;


    // to get output of each character
    for(char ch : str2){
        cout<< ch <<" ";
    }


    // to get the length of a string
    char str3[] = "kawaljeet singh";
    int len = 0;

    for(int i=0; str3[i] != '\0'; i++){
        len++;
    }
    cout<<"length of string : "<<len;
    return 0;
}