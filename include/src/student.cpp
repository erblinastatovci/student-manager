#include "student.h"
#include <numeric>

Student::Student(int id, const std::string& name) : id(id), name(name) {}

int Student::getId() const { return id; }

const std::string& Student::getName() const { return name; }

void Student::setName(const std::string& newName) { name = newName; }

bool Student::addGrade(double grade) {
    if (grade < 1.0 || grade > 10.0) {
        return false;
    }
    grades.push_back(grade);
    return true;
}

const std::vector<double>& Student::getGrades() const { return grades; }

double Student::getAverage() const {
    if (grades.empty()) {
        return 0.0;
    }
    double sum = std::accumulate(grades.begin(), grades.end(), 0.0);
    return sum / grades.size();
}
