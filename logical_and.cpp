#include<iostream>
using namespace std;

int main(){
    int a,b;
    cout<<"enter two number: ";
    cin>>a>>b;

    if(a > 0 && b >  0){
        cout<<"Both Positive";
    }
    else{
        cout<<"Both ARE NOT Positive";
    }

    return 0;
}