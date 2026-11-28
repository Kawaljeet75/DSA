// Reverse an array

#include<iostream>
using namespace std;

void reverse(int arr[], int sz){
    int start = 0;
    int end = sz-1;

    while(start < end){
        
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main(){

    int sz = 5;
    int arr[sz] = {3, 4, 6, 2, 0};


    reverse(arr, sz);

    for(int i = 0; i<sz; i++){
        cout<< arr[i]<<" ";
    }

    return 0;
}