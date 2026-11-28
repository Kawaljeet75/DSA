#include<iostream>
using namespace std;

int twoSum(int arr[], int n, int tar){

}

int main (){
    int arr[] = {5, 2, 11, 7, 15};
    int n = 5;
    int tar = 9;

    twoSum(arr, n, tar);

    return 0;
}

// two pointer approach
// isme pehle sort karenge array ko...
// then smallest or largest ka sum le lenge..
// agar (sum > target) => end--;
// or (sum < target) => st++;