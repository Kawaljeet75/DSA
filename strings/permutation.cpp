#include<iostream>
using namespace std;

bool permutation(string s1, string s2){
    int freq[26] = {0};

    for(int i = 0; i<s2.length();i++){
        freq[s2[i] - 'a']++; // freq array mein increment kar denge
    }

    int windSize = s2.length();

    for(int i=0; i<s1.length(); i++){
        int windIdx = 0, idx = i;
        int windFreq[26] = {0};
        
    }
    
}
int main(){
    string s1 = "didalba";
    string s2 = "ab";


    return 0;
}