#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int row=1, space =n -1,
    star = 1,val=1;
    while (row<=n)
    {
        int i=1;
        while (i<=space)
        {
            cout<<" ";
            i++;
        }
        int j=1;
        while (j<=star)
        {
            cout<<"*";
            j++;
        }
        cout<<endl;
        row++;
        space--;
        star++;
    }
    
}