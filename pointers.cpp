#include<iostream>
using namespace std;

int main(){
    int a = 10;
    int* ptr = &a;
    cout<<&a<<endl;
    cout<<ptr<<endl;

    cout<<&ptr<<endl;

    // pointer to pointer - ek pointer dusra pointer ka address store kar rha hai
    int** ptr2 = &ptr;
    cout<<ptr2<<endl;

    // dereference operator - value at address
    cout<<*(&a)<<endl;
    cout<<*(ptr)<<endl;
    cout<<**(ptr2)<<endl;

    // Null pointer
    // int* ptr = NULL;

    return 0;
}