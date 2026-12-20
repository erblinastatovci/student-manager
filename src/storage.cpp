#include "storage.h"
#include <fstream>
#include <sstream>

bool saveToFile(const StudentManager& manager, const std::string& filename) {
    std::ofstream out(filename);
    if (!out) {
        return false;
    }
    for (const auto& s : manager.getAll()) {
        out << s.getId() << ';' << s.getName() << ';';
        const auto& grades = s.getGrades();
        for (size_t i = 0; i < grades.size(); i++) {
            if (i > 0) {
                out << ',';
            }
            out << grades[i];
        }
        out << '\n';
    }
    return true;
}

bool loadFromFile(StudentManager& manager, const std::string& filename) {
    std::ifstream in(filename);
    if (!in) {
        return false;
    }
    std::string line;
    while (std::getline(in, line)) {
        std::stringstream ss(line);
        std::string idText, name, gradesText;
        if (!std::getline(ss, idText, ';') || !std::getline(ss, name, ';')) {
            continue;  // rresht i prishur, e anashkalojme
        }
        std::getline(ss, gradesText);

        int id = 0;
        try {
            id = std::stoi(idText);
        } catch (...) {
            continue;
        }
        if (!manager.addStudent(id, name)) {
            continue;
        }
        std::stringstream gs(gradesText);
        std::string g;
        while (std::getline(gs, g, ',')) {
            try {
                manager.addGradeTo(id, std::stod(g));
            } catch (...) {
            }
        }
    }
    return true;
}
