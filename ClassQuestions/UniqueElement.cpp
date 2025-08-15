#include<iostream>
using namespace std;
int unique(int arr[] , int size){
    int ans =  0;
    for (int i = 0 ; i<size ; i++){
        ans = ans^arr[i];
    }
    return ans;
}
int main(){
    int arr[5] = {1,2,1,3,2};
    cout<<"the uniques element is :- "<<unique(arr , 5);
}
