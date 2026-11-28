// pass by reference 
// #include<iostream>
// using namespace std;
// void changeA(int* ptr){ // yeh pointer "a" ka address store karega 
//     *ptr = 20;
// }

// int main(){
//     int a = 10;
//     changeA(&a);

//     cout<< "inside main fnx : " << a <<endl; //20
//     return 0;
// }


// pass by reference using alias
#include<iostream>
using namespace std;

void changeA(int &b){ // alias ka symbol (&)
    b = 30;
}

int main(){
    int a = 10;
    changeA(a);

    cout<< "inside main fnx : " << a <<endl; //20
    return 0;
}

// alias - same variable ka dusra naam use karna par same location ke liye

