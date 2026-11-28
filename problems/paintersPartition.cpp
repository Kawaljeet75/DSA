#include<iostream>
#include<vector>
using namespace std;

bool isPossible(vector<int> &arr, int n, int m, int maxAllowedTime){ // mid == maxAllowedTime
    int painters = 1, time = 0;
    for(int i = 0; i<n; i++){
        if(time + arr[i] <= maxAllowedTime){
            time += arr[i];
        } else {
            painters++;
            time = arr[i];
        }
    }
    return painters <= m; // true return karega 
}

int minTimeToPaint(vector<int> &arr, int n, int m){
    int sum = 0, maxVal = INT_MIN;
    for(int i = 0;i<n; i++){
        sum += arr[i];
        maxVal = max(maxVal, arr[i]);
    }

    int st = maxVal, end = sum, ans = -1;
    while(st<=end){
        int mid = st + (end-st)/2;
        
        if(isPossible(arr, n, m, mid)){ // if possible then humlog usse kam value taraf jaayenge (i.e. left)
            ans = mid;
            end = mid - 1;
        } else { // right jaayenge (false aaya hoga)
            st = mid + 1;
        }
    }

    return ans;
}

int main(){
    vector<int> arr = {40, 30, 10, 20};
    int n = 4, m = 2;

    return 0;
}
