#include<iostream>
using namespace std;
void reverseArray(int arr[] , int size ){
    int left =  0;
    int right  = size-1;
    for(int i=0 ; i<size ; i++){
        if(left < right){
            swap(arr[left] , arr[right]);
            left++;
            right--;
        }
    }
}

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}


int main(){
    int arr[5] = {1 ,2 ,3 , 4, 5};
    int size =  5;
    reverseArray(arr , size);
    printArray(arr, size);
}