#include<iostream>
using namespace std;

void change (int &ansh){
    cout<<ansh<<endl;
    ansh=500;
    cout<<ansh<<endl;
}
int main(){
    int a = 200;
    change(a);
    cout<<a;
    return 0;
}