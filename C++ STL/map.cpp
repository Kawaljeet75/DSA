#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main(){
    map<string, int> m;

    m["tv"] = 100;
    m["laptop"] = 10;
    m["tab"] = 40;
    m["mobile"] = 120;
    m["router"] = 80;


    m.insert({"camera", 25}); // in key value pair
    m.emplace("macbook", 25); // here no need to make object

    m.erase("tab"); //tab ko remove kar dega

    if(m.find("camera") != m.end()){
        cout<< "found" <<endl;
    } else {
        cout<< "not found"<<endl;
    } 

    for(auto p : m){
        cout<< p.first << " " <<p.second<< endl;
    }

    cout<< "count = "<< m.count("macbook")<<endl; 
    cout<< "macbook value = "<< m["macbook"]<<endl; 
    return 0;
}

// map : key, value pair 
// map<string, int> m; // declaration
// m[key] = value; // to insert


// characterstics : 
// key unique hoti hai 
// map ka data ko sort kar deta hai key ke according