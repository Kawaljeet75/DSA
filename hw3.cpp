// WAF to print all the unique values in an array.
#include<iostream>
using namespace std;

int uniq(int arr[], int sz){
    for(int i=0;i<=sz-1;i++){
        int count = 0;

        for(int j=0;j<=sz-1;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        
        if(count == 1){
            // cout<<arr[i]<<" ";
            return arr[i];
        }
    }
    return -1; // if no unique values found 
}

int main(){
    int arr[] = {3, 4, 5, 3, 4, 5, 6};
    int sz = 7;

    cout<<uniq(arr, sz);
    return 0;
}