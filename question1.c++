#include<iostream>
using namespace std;
class student{
    public:
    int roll;
    string name;

    void display(){
        cout<<roll<< endl << name;
    }
};
    int main(){
        student s1;
        s1.roll =101;
        s1.name = "ansh";
        s1.display();

        return 0;
    }