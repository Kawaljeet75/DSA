#include<iostream>
#include<vector>
#include<map>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> m;

    // we cannot do these []
    // m["tv"] = 100;  
    // m["laptop"] = 10;
    // m["tab"] = 40;
    // m["mobile"] = 120;
    // m["router"] = 80;

    // normal map me yeh sirf ek baar print hoga lekin multimap me jitna baar hai utna baar
    m.emplace("tv", 100);
    m.emplace("laptop", 100);
    m.emplace("mobile", 100);
    m.emplace("watch", 100);

    for(auto p : m){
        cout<<p.first << " "<<p.second<<endl;
    }
    return 0;
}
 

// unordered map multimap se alag hota hai kyunki yeh random order me hota hai sorted nhi hota hai...
// unorderd vs multimap main diff. : time complexity
// multimap usually takes O(logn) for func like insert, erase, count
// while unordered took o(1)