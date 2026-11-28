#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec = {1, 2, 3, 4, 5};    

    vector<int>::iterator it;
    for(it = vec.begin(); it != vec.end(); it++){
        cout<< *(it) << " ";
    }
    cout<<endl;

    // for backward looping (reverse iterator)
    // vector<int>:: reverse_iterator it; // we don't need to define like this (we can just use a keyword : auto)
    for(auto it = vec.rbegin(); it<vec.rend(); it++){
        cout<< *(it) << " ";
    }
    cout<<endl;


    cout<<"vec.begin : "<<*(vec.begin())<<endl;
    cout<<"vec.end : "<<*(vec.end())<<endl;

    return 0;
}