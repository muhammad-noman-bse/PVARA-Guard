#include <iostream>
using namespace std;

int main() {
    const int TotalStudents = 5;
    float StudentMarks[TotalStudents];
    float StudentMarksSum = 0.0;
    float StudentAverage = 0.0;

    cout << "Enter Marks of 5 Students" << endl << endl;
    for (int i = 0; i < TotalStudents; i++) {
        cout << "Enter marks of student number " << i + 1 << " = ";
        cin >> StudentMarks[i];
        StudentMarksSum = StudentMarksSum + StudentMarks[i];
    }

    StudentAverage = StudentMarksSum / TotalStudents;
    cout << endl << "The Average of all Student Marks is : " << StudentAverage << endl << endl;
    cout << "Following students are above average" << endl << endl;
    for (int i = 0; i < TotalStudents; i++) {
        if (StudentAverage < StudentMarks[i]) {
            cout << " * Student Number " << i + 1 << " Got Marks : " << StudentMarks[i] << endl;
        }
    }
}
