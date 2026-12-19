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

bool StudentManager::addGradeTo(int id, double grade) {
    Student* s = findById(id);
    if (s == nullptr) {
        return false;
    }
    return s->addGrade(grade);
}

Student* StudentManager::findById(int id) {
    for (auto& s : students) {
        if (s.getId() == id) {
            return &s;
        }
    }
    return nullptr;
}

int StudentManager::nextId() const {
    int maxId = 0;
    for (const auto& s : students) {
        if (s.getId() > maxId) {
            maxId = s.getId();
        }
    }
    return maxId + 1;
}

const std::vector<Student>& StudentManager::getAll() const { return students; }
