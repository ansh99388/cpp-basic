#include <iostream>
using namespace std;

class Student
{
public:
    int roll = 10;

private:
    int marks = 90;

protected:
    int age = 18;
};

int main()
{
    Student s1;

    cout << s1.roll;  // Allowed
    // cout << s1.marks; // Not allowed
    // cout << s1.age;   // Not allowed

    return 0;
}
