#include "manager.h"

bool StudentManager::addStudent(int id, const std::string& name) {
    if (id <= 0 || name.empty() || findById(id) != nullptr) {
        return false;
    }
    students.push_back(Student(id, name));
    return true;
}
