#include<iostream>
using namespace std;
int main(){
    int arr[5] = {1 ,2 ,3, 4, 5};
    int b = 5 ;
    int sum =  0;
    for(int i = 0  ; i<b ; i++){
        sum  =  sum + arr[i];
    };
    cout<<"The sum of the values is :- "<<sum<<endl;

    return 0;
}