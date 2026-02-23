#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <vector>
#include "Student.h"

class FileManager {
public:
    static void saveToFile(const std::vector<Student>& students);
};

#endif