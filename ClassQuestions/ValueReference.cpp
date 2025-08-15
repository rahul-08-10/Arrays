#include<iostream>
using namespace std;
void reference(int &k){
    k = k+1;
}
int main(){
    int a;
    cout<<"Enter the number :-";
    cin>>a;
    reference(a);
    cout<<"value of a is :- "<<a<<endl;
}