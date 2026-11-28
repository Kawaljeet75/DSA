#include<iostream>
using namespace std;

int main(){
    int matrix[4][3];
    int rows = 4;
    int col = 3;

    // matrix[3][0] = 20; // replacing 10 with 20

    // input
    for(int i = 0; i<rows; i++){
        for(int j = 0; j<col; j++){
            cin>>matrix[i][j];
        }
    }

    // loops (Output)
    for(int i = 0; i<rows; i++){
        for(int j = 0; j<col; j++){
            cout<< matrix[i][j]<< " ";
        }
        cout<<endl;
    }

    // cout<<matrix[3][0]<<endl;

    return 0;
}