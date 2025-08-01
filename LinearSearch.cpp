#include<iostream>
using namespace std;
int main(){
    int arr[5]  = {1,2,3,4,5};
    int target;
    bool flag ; 
    cout<<"Enter the target value :- "<<endl;
    cin>>target;
    for(int i = 0 ; i<5 ; i++){
        if(target == arr[i]){
            flag=1;
            break;
        }
    }

    if(flag == 1){
        cout<<"Target found"<<endl;
    }
    else{
        cout<<"Target Not Found"<<endl;
    }

}