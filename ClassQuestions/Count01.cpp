#include<iostream>
using namespace std;

void countZero(int arr[] , int size){
    int zeroCount = 0;
    int oneCount  = 0;

    for(int i = 0 ; i < size ; i++){
        if(arr[i] == 0){
            zeroCount++;
        }
        if(arr[i] == 1){
            oneCount++;
        }
    }

    cout << "Number of 0s: " << zeroCount << endl;
    cout << "Number of 1s: " << oneCount << endl;
}

int main(){
    int arr[] = {0, 0, 1, 1, 1, 0, 0};
    int size  = 7;

    countZero(arr, size);

    return 0;
}
