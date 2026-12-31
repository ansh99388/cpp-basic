
#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

class Student {
public:
    int roll;
    string name;
    float marks;

    Student(int r, string n, float m) {
        roll = r;
        name = n;
        marks = m;
    }

    void display() {
        cout << "\nRoll No: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;

        if (marks >= 90)
            cout << "\nGrade: A+";
        else if (marks >= 75)
            cout << "\nGrade: A";
        else if (marks >= 60)
            cout << "\nGrade: B";
        else if (marks >= 33)
            cout << "\nGrade: C";
        else
            cout << "\nGrade: Fail";

        cout << "\n----------------------\n";
    }
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n===== STUDENT MANAGEMENT =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;
        
        if (choice == 1) {
            int roll;
            string name;
            float marks;

            cout << "Enter Roll Number: ";
            cin >> roll;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Marks: ";
            cin >> marks;

            students.push_back(Student(roll, name, marks));

            cout << "\nStudent Added Successfully!\n";
        }
        else if (choice == 2) {
            if (students.empty()) {
                cout << "\nNo Student Found!\n";
            }
            else {
                for (int i = 0; i < students.size(); i++) {
                    students[i].display();
                }
            }
        }
        else if (choice == 3) {
            cout << "\nThank You!";
        }
        else {
            cout << "\nInvalid Choice!";
        }

    } while (choice != 3);

    return 0;
}
