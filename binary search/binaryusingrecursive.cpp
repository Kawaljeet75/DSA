#include<iostream>
#include<vector>
using namespace std;

int recBinarySearch(vector<int> arr, int tar, int st, int end){
    if(st<=end){
        int mid = st + (end-st)/2;

        if(tar>arr[mid]){ //2nd half
            return recBinarySearch(arr, tar, st+1, end);
        } else if (tar < arr[mid]) { //1st half
            return recBinarySearch(arr, tar, st, end-1);
        } else { // mid => ans
            return mid;
        }
    }

    return -1;
}

int main(){

    vector<int> arr1 = {1, 2, 4, 5, 6, 8, 12};
    int tar1 = 6;

    int st = 0, end = arr1.size() -1;

    cout<<recBinarySearch(arr1, tar1, st, end)<<endl;
    return 0;
}