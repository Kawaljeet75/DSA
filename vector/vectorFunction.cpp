#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<char> vec = {'a', 'b', 'c', 'd', 'e'};

    cout<< "size = " <<  vec.size() <<endl;

    vec.push_back('f');
    vec.push_back('g');
    vec.push_back('h');
    cout<< "size after push back = " << vec.size() << endl;
    
    vec.pop_back(); //(h) isse jo last me element hai woh delete ho jayega i.e. 
    
    cout<< "size after pop back = " << vec.size() << endl;
    // for(char val : vec){ //for each loop 
    //     cout<< val << endl;
    // }

    cout<< vec.front() <<endl; // a
    cout<< vec.back() <<endl; // g (since h was removed)
    return 0;
}

// vector functions 
// vec.size() // to know vector ka size
// vec.push_back() // jo element add karenge woh vector ke last me add hote jayenge...
// vec.pop_back() // last element remove ho jayega
// vec.front() // to print the first/front value 
// vec.back() // to print last element
// vec.at() // alternative way of vec[i]