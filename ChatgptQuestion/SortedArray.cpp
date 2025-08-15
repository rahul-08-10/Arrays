// In this question I have to check weather the array is sorted or not

#include<iostream>
using namespace std;
int main(){
    int arr[5] = {1,2,5,4,5};
    int value  = 0;

    for(int i=0 ; i<4 ; i++){
        if(arr[i]>arr[i+1]){
           value = 1;
           break; 
        }
    };

    if(value == 0){
        cout<<"The array is sorted ";
    }
    else{
        cout<<"the array is not sorted";
    }
    return 0;
}