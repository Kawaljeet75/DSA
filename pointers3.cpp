// array pointer
// int arr[] = {3, 4, 5,6}
// array ka jo naam hai (arr) woh c++ me ek pointer hota hai..
// jo array ke 0th index ko point karta hai..

#include<iostream>
#include<vector>
using namespace std;

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6, 7};

    cout<<*arr<<endl; // address of 0th index
    return 0;
}

// gyaan : array pointer constant pointer hoti hai jo change nhi ho skti...