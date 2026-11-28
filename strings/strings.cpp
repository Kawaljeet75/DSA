#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "kawaljeet singh"; //dynamic => runtime resize 
    cout<< str << endl;

    str = "parmar"; // possible to add
    cout<< str << endl;

    char chArr[] = "kaka";
    // chArr = "kaal"; not possible


    //concatenation
    string str1 = "kesha";
    string str2 = "paro";

    string str3 = str1 + str2; 
    cout<< str3<<endl;

    // easily we can compare these two
    cout<< (str1 == str2)<<endl; //0 (false)
    cout<< str3.length()<<endl;

    // input in strings
    string str4;
    cout<<"Enter strings : "; 
    // cin>> str4; // yaha par bhi spaces ke baad ke words include nhi hote like char array..
    
    getline(cin, str4); // solution

    cout<< "Output : "<< str4<<endl;
    
    
    string str5 = "kesha hates paro";
    for(int i=0; i<str5.length(); i++){
        cout<< str5[i]<<" ";
    }
    cout<<endl;

    // or for each use karo
    for(char ch : str5){
        cout<< ch << " ";
    }
    
    return 0;
}