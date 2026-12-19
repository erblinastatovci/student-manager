#include "student.h"

Student::Student(int id, const std::string& name) : id(id), name(name) {}

int Student::getId() const { return id; }

const std::string& Student::getName() const { return name; }

void Student::setName(const std::string& newName) { name = newName; }

const std::vector<double>& Student::getGrades() const { return grades; }
