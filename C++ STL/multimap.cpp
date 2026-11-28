#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main(){
    multimap<string, int> m;

    // we cannot do these []
    // m["tv"] = 100;  
    // m["laptop"] = 10;
    // m["tab"] = 40;
    // m["mobile"] = 120;
    // m["router"] = 80;

    // normal map me yeh sirf ek baar print hoga lekin multimap me jitna baar hai utna baar
    m.emplace("tv", 100);
    m.emplace("tv", 100);
    m.emplace("tv", 100);
    m.emplace("tv", 100);

    // m.erase("tv"); // jo bhi tv se related keys hai sabhi ko remove kar dega
    m.erase(m.find("tv")); // sirf ek remove hoga

    for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    return 0;
}
