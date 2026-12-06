#include<iostream>
using namespace std;

int main(){
    int a, b;

    cout<<"Enter first number: ";
    cin>>a;

    cout<<"Enter second number: ";
    cin>>b;

 if(a>b){
    cout<<"A is Greater";
}
else{
    if(a==b){
        cout<<"Both are Equal";
    }
    else{
        cout<<"B is Greater";
    }
}

    return 0;
}