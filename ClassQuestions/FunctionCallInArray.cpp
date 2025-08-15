#include<iostream>
using namespace std;

int LinearSearch(int arr[] , int size , int target){
    int count = 0;
    for(int i = 0 ; i<size ; i++){
        if(arr[i]==target){
            count=1;
            cout<<"Element found "<<arr[i]<<" at index"<<i<<endl;
            break;
        }
    }
    if(count == 1){
        cout<<"Element Found"<<endl;
    }
    else{
        cout<<"Element Not Found"<<endl;
    }
}

int printArray(int arr[] , int size){
    for(int i = 0 ; i<size ; i++){
        cout<< arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int arr[5] = {10,20,30,40,50};
    int size  =  5;
    int traget;
    cout<<"Enter the target value : - ";
    cin>>traget;

    printArray(arr ,  size);

    LinearSearch(arr , size , traget);
}