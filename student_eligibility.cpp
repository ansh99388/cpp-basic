#include<iostream>
using namespace std;

int main(){

    int marks,attendanc;
    cout<<"enter the marks: ";
    cin>>marks;
    cout<<"enter the attendanc: ";
    cin>>attendanc;

    if(marks >= 33){
        if(attendanc >= 75){
            cout<<"Eligible";
        }
        else {
            cout<<"Attendance Low";
        }
    }
    else{
        cout<<"failed";
    }


    return 0;
}