// Find smallest/largest in an array
#include<iostream>
using namespace std;
int main(){
    int size = 5;
    int num[size];
    cout<<"Enter Your elements : ";
    for(int i=0;i<=size-1;i++){
        cin>>num[i];
    }

    int smallest = INT_MAX;
    int largest = INT_MIN;
    for(int i=0;i<=size-1;i++){
        // if(smallest>num[i]){
        //     smallest = num[i];
        // }

        // alternate version : we can write like this too 
        smallest = min(num[i], smallest); // min() is an implicit function
        largest = max(num[i], largest); 
    }
    
    
    cout<<"smallest element : "<<smallest<<endl; // printing smallest element
    for(int i=0;i<=size-1;i++){
        if(num[i]==smallest){
            cout<<"INDEX: "<<i<<endl;
            break;
        }
    }
    cout<<"largest element : "<<largest<<endl;
    for(int i=0;i<=size-1;i++){
        if(num[i]==largest){
            cout<<"INDEX: "<<i<<endl;
            break;
        }
    }
    

    return 0;
}