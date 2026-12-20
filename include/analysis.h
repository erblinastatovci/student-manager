#pragma once
#include <string>
#include <vector>
#include "student.h"

// Kerkim pjesor, pa dallim shkronjash te medha/vogla
std::vector<Student> searchByName(const std::vector<Student>& list, const std::string& query);

// Kthejne kopje te renditur, lista origjinale nuk ndryshon
std::vector<Student> sortByAverage(std::vector<Student> list);
std::vector<Student> sortByName(std::vector<Student> list);

// Kthen nullptr nese nuk ka asnje student me nota
const Student* bestStudent(const std::vector<Student>& list);

// Mesatarja e mesatareve te studenteve qe kane nota
double classAverage(const std::vector<Student>& list);
