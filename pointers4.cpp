// Pointer Arithmetic
#include<iostream>
using namespace std;

int main(){
    int a = 20;
    int* ptr = &a;

    cout<< ptr<<endl;
    ptr++; // 4 bytes add ho jayega (acc. to datetype)
    cout<<ptr<<endl;
    ptr = ptr + 2; //+8
    cout<< ptr<<endl;


    // array me addition
    int arr[] = {1, 2, 3, 4, 6};
    cout<< *(arr)<<endl;  //1
    cout<< *(arr+1)<<endl; // 2
    cout<< *(arr+2)<<endl;  //3
    cout<< *(arr+3)<<endl; //4
    cout<< *(arr+4)<<endl; //6


    // pointer or pointer me subtraction
    int* ptr1; // assume 100
    int* ptr2 = ptr1 + 2; // 108
    cout<< ptr2 - ptr1<<endl; // 2 (kitna integer store value dono ke bich me hai)
    return 0;
}