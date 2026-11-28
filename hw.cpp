// WAF to calculate sum & product of all numbers in an array
#include<iostream>
using namespace std;

int sumArr(int arr[], int sz){
    int sum = 0;
    for(int i=0;i<=sz-1;i++){
        sum += arr[i];
    }
    return sum;
}
int productArr(int arr[], int sz){
    int pro = 1;
    for(int i=0;i<=sz-1;i++){
        pro *= arr[i];
    }
        return pro;
}

int main(){
    int arr[] = {3, 4, 5, 1, 6};
    int sz = 5; 

    cout<<"Sum of Array : "<<sumArr(arr, sz)<<endl;
    cout<<"Product of Array : "<<productArr(arr, sz)<<endl;

    return 0;
}