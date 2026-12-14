#include<iostream>
using namespace std;

int main(){
    int n,sun =0;
    cout<<"enter the number: ";
    cin>>n;
    while(n>0){
        int digit =n%10;
        sun = sun+ digit;
        n = n/10;
       
    }
     cout<<"sun = "<<sun<<endl;
}