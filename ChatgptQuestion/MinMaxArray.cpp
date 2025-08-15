#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int arr[5] ={2,3,1,4,5};
    int MIN_Value =  INT_MAX;
    int MAX_Value = INT_MIN;

    for(int i =0 ; i<5 ;i++){
        if(MIN_Value > arr[i]){
            MIN_Value = arr[i];
        }
        else{
            MAX_Value = arr[i];
        }
    }
    cout<<"MIN VALUE IS THIS :- "<<MIN_Value<<endl;
    cout<<"MAX VALUE IS THIS :- "<<MAX_Value<<endl;

}
// this code worked in one go 