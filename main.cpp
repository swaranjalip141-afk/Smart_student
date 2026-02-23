#include <iostream>
#include <vector>
#include <algorithm>
#include "Student.h"
#include "FileManager.h"

using namespace std;

bool compareMarks(Student a, Student b) {
    return a.getMarks() > b.getMarks();
}

int main() {

    string username, password;

    cout << "Login\n";
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    if (username != "admin" || password != "1234") {
        cout << "Invalid Login!\n";
        return 0;
    }

    vector<Student> students;
    int choice;

    do {
        cout << "\n1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Sort by Marks\n";
        cout << "4. Search by Roll No\n";
        cout << "5. Save to File\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int roll;
            string name;
            double marks;

            cout << "Enter Roll No: ";
            cin >> roll;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Marks: ";
            cin >> marks;

            students.push_back(Student(roll, name, marks));
        }

        else if (choice == 2) {
            for (const auto &s : students)
                s.display();
        }

        else if (choice == 3) {
            sort(students.begin(), students.end(), compareMarks);
            cout << "Sorted by Marks!\n";
        }

        else if (choice == 4) {
            int roll;
            cout << "Enter Roll No: ";
            cin >> roll;

            bool found = false;
            for (const auto &s : students) {
                if (s.getRollNo() == roll) {
                    s.display();
                    found = true;
                }
            }
            if (!found)
                cout << "Student Not Found!\n";
        }

        else if (choice == 5) {
            FileManager::saveToFile(students);
            cout << "Saved Successfully!\n";
        }

    } while (choice != 6);

    return 0;
}