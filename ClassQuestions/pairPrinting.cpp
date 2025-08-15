#include<iostream>
using namespace std;
int Pair(int arr[] , int size){
    for(int i = 0 ; i<size ; i++){
        for(int j = 0 ; j<size ; j++){
            cout<<arr[i]<<","<<arr[j]<<endl;
        }
    }
}
int main(){
    int arr[4] = {1,2,3,4};
    Pair(arr , 4);
}