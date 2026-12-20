#pragma once
#include <string>
#include <vector>
#include "student.h"

class StudentManager {
public:
    // Kthen false nese ID ekziston ose emri eshte bosh
    bool addStudent(int id, const std::string& name);
    bool removeStudent(int id);
    bool addGradeTo(int id, double grade);

    // Kthen nullptr nese studenti nuk gjendet
    Student* findById(int id);

    int nextId() const;
    const std::vector<Student>& getAll() const;

private:
    std::vector<Student> students;
};

// Shfaq nje liste studentesh ne console
void printStudents(const std::vector<Student>& list);
