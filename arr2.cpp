#include<iostream>
using namespace std;

void changeArr(int arr[], int size){
    for(int i=0;i<=size-1;i++){
        arr[i] *= 2;
    }

}
int main(){
    int arr[] = {1, 2, 3};

    changeArr(arr, 3);
    for(int i=0;i<=3-1;i++){
        cout<<arr[i]<<" ";
    }

}

// pass by value me value pass hota tha 
// pass by reference me address pass hota hai, jisse hum jo change dusre function me karenge
// toh woh direct original array me change karega 