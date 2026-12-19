#pragma once
#include <string>
#include <vector>

class Student {
public:
    Student(int id, const std::string& name);

    int getId() const;
    const std::string& getName() const;
    void setName(const std::string& name);

    // Kthen false nese nota nuk eshte ne intervalin 1-10
    bool addGrade(double grade);
    const std::vector<double>& getGrades() const;
    double getAverage() const;

private:
    int id;
    std::string name;
    std::vector<double> grades;
};
