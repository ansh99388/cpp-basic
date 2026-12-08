#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"enter the marks: ";
    cin>>marks;

    if(marks >= 90){
        cout<<"a grade";
    }
    else if(marks >= 75){
        cout<<"b grade";
    }
    else if(marks >= 60){
        cout<<"c grade";
    }
    else if(marks >= 33){
        cout<<"d grade";
    }
    else{
        cout<<"fail";
    }

    return 0;
}