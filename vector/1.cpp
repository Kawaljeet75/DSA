#include<iostream>
#include<vector>
using namespace std;

int main(){
        // vector<int> vec; //0 (intializing vector) 
        // vector<int> vec = {1, 2, 3};

        // ANOTHER WAY TO INITIALIZE VECTOR
        vector<int> vec1(5, 1); // here 5 is the size of the vector and 1 jo value hai woh har index me jaakar store ho jayega..
        for(int i : vec1) {
            cout<< i << endl;
        }
        // cout<< vec[0]<< endl;

    return 0;
}