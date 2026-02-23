#include <iostream>
#include "Student.h"

using namespace std;

Student::Student(int r, string n, double m) {
    rollNo = r;
    name = n;
    marks = m;
    calculateGrade();
}

void Student::calculateGrade() {
    if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 50) grade = 'C';
    else grade = 'F';
}

void Student::display() const {
    cout << "Roll No: " << rollNo << endl;
    cout << "Name: " << name << endl;
    cout << "Marks: " << marks << endl;
    cout << "Grade: " << grade << endl;
    cout << "----------------------\n";
}

int Student::getRollNo() const { return rollNo; }
double Student::getMarks() const { return marks; }
string Student::getName() const { return name; }