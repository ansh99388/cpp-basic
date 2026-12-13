#include<iostream>
using namespace std;

int main(){
    int a = 52, b = 20;
    while(b!=0){
        int temp = b;
        b =a%b;
        a = temp;
    }
    cout<<a;
}