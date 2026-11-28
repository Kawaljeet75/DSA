 #include<iostream>
#include<vector>
#include<map>
#include<set>
#include<unordered_set>
using namespace std;

int main(){
    // multiset<int> s;
    unordered_set<int> s;
    
    s.insert(1);
    s.insert(3);
    s.insert(5);
    s.insert(1);
    s.insert(6);
    s.insert(9);

    for(auto val : s){
        cout<< val << endl;
    }
    cout<<endl;

    cout<<s.size()<<endl;
    
    return 0;

}


// multiset me duplicate elements bhi print hoyega or (sorted)
// unordered set me random or unique value (unsorted -> that's why no concept of lower bound/upper bound) 