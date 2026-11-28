// WAF to swap the max & min number of an array
#include<iostream>
using namespace std;

void swapArr(int arr[], int maxIndex, int minIndex){
    swap(arr[maxIndex], arr[minIndex]);
}

void maxmin(int arr[], int sz){
    int largest = INT_MIN;
    int smallest = INT_MAX;
    int minIndex = 0, maxIndex = 0;

    for(int i=0;i<=sz-1;i++){
        if(largest<arr[i]){
            largest = arr[i];
            maxIndex = i;
        }
        if(smallest>arr[i]){
            smallest = arr[i];
            minIndex = i;
        }

    }                                                                                                       

    swapArr(arr, maxIndex, minIndex);
}

int main(){
    int arr[] = {3, 4, 5, 6, 7};
    int sz = 5;

    maxmin(arr, sz);

    for(int i=0;i<=sz-1;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}