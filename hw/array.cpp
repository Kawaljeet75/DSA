#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec = {2, 3, 4, 5, 1};

    bool Found = false;

    int target = 9;
    for(int i = 0; i < vec.size(); i++){
        if(vec[i] == target){
            cout<<"Element is found at : "<< i << endl; 
            Found = true;
            break; // stop after getting your target element
        }
    }
    
    if(!Found){
        cout<<"Element Not found"<<endl;
    }

    return 0;
}

// linear search