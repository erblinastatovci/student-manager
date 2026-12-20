#include "storage.h"
#include <fstream>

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
