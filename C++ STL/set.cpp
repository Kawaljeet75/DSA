#include<iostream>
#include<vector>
#include<map>
#include<set>
using namespace std;

int main(){
    set<int> s;
    
    s.insert(1);
    s.insert(3);
    s.insert(5);
    s.insert(1);
    s.insert(6);
    s.insert(9);

    cout<<"lower bound = "<<*(s.lower_bound(5))<<endl; //s.lower_bound agar set me 5 hoga toh uska iterator return karega nhi toh usse just bada wala return karega... 
    cout<<"upper bound = "<<*(s.upper_bound(5))<<endl; 
    for(auto val : s){
        cout<< val << endl;
    }
    cout<<endl;

    cout<<s.size()<<endl;
    
    return 0;

}

// set contains uniques elements

// s.lower_bound(5) -> ka basically meaning hota hai ki minimum 5 toh chahiye hi nhi toh usse bada
// if set me 5 bhi exist nhi karta or usse bada bhi koi hai hi nhi then => s.end() return karrega

// lower_bound(5) => should not be less than 5
// upper_bound(5) => must be greater than 5 (not equal to 5)
