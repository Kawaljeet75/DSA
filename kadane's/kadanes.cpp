#include<iostream>
#include<vector>
using namespace std;
int main(){

    int n = 7;
    int kes[n] = {3, -4, 5, 4, -1, 7, -8};

    int currSum = 0;
    int maxSum = INT_MIN;
    for(int i = 0; i<n; i++){
        currSum += kes[i];
        maxSum = max(currSum, maxSum);
        if(currSum>0) {
            currSum = 0;
        }
    }
    cout<< "max sum of subarray : "<<maxSum<<endl;
    return 0;
}


// kadane's algo - yeh kehti hai ki ek single loop chalana hai, subarray ka sum currSum me daalte rahenge or jab bhi currSum ka value <0 ho jaati hai, then we will reset it to 0. or next element se hi new subarray start hoga.. 