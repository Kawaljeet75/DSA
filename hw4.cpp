// WAF to print intersection of 2 arrays.
#include<iostream>
using namespace std;

int intersection(int arr1[], int arr2[], int sz1, int sz2, int temp[]){
    int k = 0;
    for(int i=0;i<=sz1-1;i++){
        int count = 0;
        for(int j=0;j<=sz2-1;j++){
            if(arr1[i]==arr2[j]){
                temp[k++] = arr1[i];
                break; // to avoid duplicate entries (matlab agar 3 do baar likha hai agar toh usko check karne mat lago jab ek common mila toh wahi se loop break karo aage check karne ka koi jarurat nhi hai...)
            }            
        }
    }

    return k; 

}
int main(){
    int arr1[] = {3, 4, 5, 1, 2};
    int sz1 = 5;
    int arr2[] = {2, 4, 6};
    int sz2 = 3;

    int temp[5];
    
    int commoncount = intersection(arr1, arr2, sz1, sz2, temp);

    for(int i=0;i<=commoncount-1;i++){
        cout<<temp[i]<<" ";
    }
    return 0;
}