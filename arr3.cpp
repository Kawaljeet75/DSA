// Linear Search 
#include<iostream>
using namespace std;

int linearSearch(int arr[], int sz, int key){
    
    for(int i=0;i<=sz-1;i++){
        if(arr[i]==key){ // found
            return i;
        }
    }

    return -1; // not found

}

int main(){
    int arr[] = {2,3,4,5,7,1};
    int sz = 5;
    int key;
    cout<<"Key : ";
    cin>>key;
    cout<<"INDEX : "<<linearSearch(arr, sz, key)<<endl;
    return 0;
}