#include<iostream>
using namespace std;
int main(){
    // int marks[5] = {3,2,53,23,25}; // array 50 size ka hi create hoga but initial ke 5 elements store ho chuke hai...
    // int marks[] = {33, 53, 93, 23, 58}; // agar 5 value intialize kar diye bina array ka size define kiye hue toh automatically 5 size ka array ban jayega...

    int size = 5;
    int marks[size]; // not initialised
    // here we can take inputs in loops
    for(int i=0; i<=size-1; i++){
        cin>>marks[i];
    }
    
    // for better understanding the above,
    // as we do 
    // int n;
    // cin>>n; // marks[i] jo hai woh variable ki tarah hai jisme hum input le rhe hai...


    
    // loops : 0 to size-1 (meaning tumhe 0 se size-1 tak loop chalana hai)
    for(int i=0; i<=size-1; i++){
        cout<<marks[i]<<endl;
    }


    // cout<<sizeof(marks)<<endl; // ans - 20 bytes
    // cout<<sizeof(marks)/sizeof(int)<<endl; // 20/4 -> 5 (size of array)
    // // cout<<marks[0];
    return 0;
}