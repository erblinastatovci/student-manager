#include "manager.h"

bool StudentManager::addStudent(int id, const std::string& name) {
    if (id <= 0 || name.empty() || findById(id) != nullptr) {
        return false;
    }
    students.push_back(Student(id, name));
    return true;
}

bool StudentManager::removeStudent(int id) {
    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->getId() == id) {
            students.erase(it);
            return true;
        }
    }
    return false;
}

Student* StudentManager::findById(int id) {
    for (auto& s : students) {
        if (s.getId() == id) {
            return &s;
        }
    }
    return nullptr;
}
