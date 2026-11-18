#include<iostream>
using namespace std;

class animal{
    public:
        void eat(){
            cout<<"animal eats"<< endl;
        }
};
class dog : public animal{
    public:
        void bark(){
            cout <<"dog barks";
        }
} ;
int main(){
    dog d;
    d.eat();
    d.bark();

    return 0;
}