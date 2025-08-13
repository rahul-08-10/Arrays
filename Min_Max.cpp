#include<iostream>
#include<limits.h>
using namespace std;
int maxMinNumber(int arr[] , int size){
    cout<<"reached till here ";
    int min = INT_MAX;
    int max =  INT_MIN;

    for(int i = 0 ; i<size ; i++){

        if(arr[i]<min){
            min =  arr[i];
        }
        if(arr[i]>max){
            max =  arr[i];
        }
    }
    cout<<"minimum value is :- "<<min<<endl;
    cout<<"maximum value is :- "<<max<<endl;

}
int main(){
    int arr[5]={1, 4, 4, 5, 2};
    int size = 5;
    maxMinNumber(arr ,size);
}