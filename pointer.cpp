#include <iostream>
using namespace std;

class Student
{
public:
    int marks;

    void setMarks(int marks)
    {
        this->marks = marks;
    }

    void display()
    {
        cout << marks;
    }
};

int main()
{
    Student s1;
    s1.setMarks(90);
    s1.display();

    return 0;
} 