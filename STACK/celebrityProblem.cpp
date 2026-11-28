#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int getCelebrity(vector<vector<int>> arr){
    int n = arr.size();
    stack<int> s;
    for(int i = 0; i<n; i++){
        s.push(i);
    }

    while(s.size()>1){
        int i = s.top();
        s.pop();
        int j = s.top();
        s.pop();
 
        if(arr[i][j] == 0){ // 0 means i -> j ko nhi jaanta toh j celebrity nhi ho skta...
            s.push(i); // i ko wapas push karenge stack me kyunki uska celebrity hone ka possibility hai abhi.. 
        } else {
            s.push(j); 
        }
    }

    int celeb = s.top();

    //now check the condition
    for(int i = 0; i<n; i++){
        if((i != celeb) && (arr[i][celeb] == 0 || arr[celeb][i] == 1)){
            return -1; 
        }
    }

    return celeb;

}

int main (){
    vector<vector<int>> arr = {{0,1,0}, {0,0,0}, {0,1,0}};

    int ans = getCelebrity(arr); 

    cout<< "celebrity is : " << ans<<endl;
    return 0;
}