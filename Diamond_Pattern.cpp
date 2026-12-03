
#include<iostream>
using namespace std;

int main(){
    int n, row=1, star=1;

    cout<<"Enter: ";
    cin>>n;

    int space = n-1;

    while(row<=2*n-1)
    {
        int i=1;

        while(i<=space){
            cout<<" ";
            i++;
        }

        int j=1;

        while(j<=star){
            cout<<"*";
            j++;
        }

        cout<<endl;

        if(row<n){
            star+=2;
            space--;
        }
        else{
            star-=2;
            space++;
        }

        row++;
    }

    return 0;
}
