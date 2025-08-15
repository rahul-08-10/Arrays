// in this I have to Reverse the array without using extra space 
#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,3,4};
    int left  = 0;
    int right = (sizeof(arr)/sizeof(arr[0]))-1;

    while(left<right){
        swap(arr[left] , arr[right]);
        left++;
        right--;
    }

    for(int i = 0 ; i<sizeof(arr)/sizeof(arr[0]) ; i++){
        cout<<arr[i]<<" ";

    }
}