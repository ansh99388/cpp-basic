#include<iostream>
using namespace std;

void change(int a){
    cout <<a<<endl;
    a = 200;
    cout << "Function wala a = " << a << endl;
}

int main(){
    int a = 10;

    change(a);

    cout << "Main wala a = " << a << endl;

    return 0;
}