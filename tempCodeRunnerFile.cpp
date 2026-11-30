#include<iostream>
using namespace std;

class student{
    public:
    string name = "ansh";
    void display(){
        cout<<name;
    }
};
int main(){
    student s1;
    s1.display();
    return 0;
}
