#include<iostream>
using namespace std;
int main(){
    int a = 4, b = 8;

    cout<< (a & b)<< endl; // bitwise & (and)
    cout<< (a | b)<< endl; // bitwise | (or)
    cout<< (a ^ b)<< endl; // bitwise ^ (xor)
    cout<< (4 << 1)<< endl; // bitwise << (left shift left shift)
    cout<< (4 >> 2)<< endl; // bitwise >> (right shift right shift)

    return 0;
}

// memorize this formula...
// a << b -> iska, ans = a*(2)^b
// a >> b -> iska, ans = a/(2)^b

//  0110
// ^1010
//  1100 - ans

