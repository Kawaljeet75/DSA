#include<iostream>
using namespace std;

// pd : j = i
// sd : j = n-1 -i

int diagonalSum(int mat[][4], int n){ // O(n)
    int sum = 0;
    for(int i = 0; i<n; i++){
        sum += mat[i][i]; // primary diagonal

        if(i != n-1-i){ // so that we don't count the common again (i != j)
            sum += mat[i][n-1-i];  // secondary diagonal
        }
    }
    return sum;
}

int main(){
    int matrix[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    int n = 4;

    cout << diagonalSum(matrix, n) << endl;
    return 0;
}