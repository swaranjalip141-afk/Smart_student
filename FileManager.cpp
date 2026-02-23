#include <fstream>
#include "FileManager.h"

using namespace std;

void FileManager::saveToFile(const vector<Student>& students) {
    ofstream file("students.txt");

    for (const auto &s : students) {
        file << s.getRollNo() << " "
             << s.getName() << " "
             << s.getMarks() << endl;
    }

    file.close();
}