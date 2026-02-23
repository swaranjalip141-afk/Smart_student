#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    double marks;
    char grade;

public:
    Student(int r, string n, double m);

    void calculateGrade();
    void display() const;

    int getRollNo() const;
    double getMarks() const;
    string getName() const;
};

#endif