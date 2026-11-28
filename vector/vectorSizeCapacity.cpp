#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int> vec;
    vec.push_back(1);
    vec.push_back(35);
    vec.push_back(6);
    vec.push_back(8);
    vec.push_back(97);

    cout<< vec.size()<<endl; // size - no. of elements in vector (vec)
    cout<< vec.capacity()<<endl; // vector me kitna capacity hai
    return 0;
}