#include<iostream>
#include<vector>
using namespace std;


int main(){
    vector<vector<int>> mat = {{1, 3, 4}, {2, 5, 6, 10, 11}, {7, 8, 9}}; // 3 x 3

    // dynamically
    // rows => mat.size();
    // cols => 1 row me kitne element hai, mat[i].size()

    for(int i = 0; i<mat.size(); i++){
        for(int j = 0; j<mat[i].size(); j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}