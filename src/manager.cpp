#include "manager.h"
#include <iomanip>
#include <iostream>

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

void printStudents(const std::vector<Student>& list) {
    if (list.empty()) {
        std::cout << "Nuk ka studente per t'u shfaqur.\n";
        return;
    }
    std::cout << std::left << std::setw(6) << "ID" << std::setw(25) << "Emri"
              << std::setw(10) << "Nota" << "Mesatarja\n";
    for (const auto& s : list) {
        std::cout << std::left << std::setw(6) << s.getId() << std::setw(25)
                  << s.getName() << std::setw(10) << s.getGrades().size();
        if (s.getGrades().empty()) {
            std::cout << "-\n";
        } else {
            std::cout << std::fixed << std::setprecision(2) << s.getAverage() << "\n";
        }
    }
}
