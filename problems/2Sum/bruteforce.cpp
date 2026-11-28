#include<iostream>
using namespace std;

void twoSum(int arr[], int n, int tar){

    for(int i = 0; i<n; i++){
        for(int j= i+1; j<n; j++){
            if(arr[i] + arr[j] == tar){
                cout<<"pair found at indices : "<<i<< " "<<j<<endl;
                
                cout<<"values are : "<<arr[i]<<" "<<arr[j]<<endl;
                return;
            }
        }
    }
    cout<<"NO pair found";
}


int main(){
    int arr[] = {5, 2, 11, 7, 15};
    int n = 5;
    int tar = 9;

    twoSum(arr, n, tar);
    return 0;
}

// checking all the pairs if the sum of them is equal to the target