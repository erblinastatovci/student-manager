#include "analysis.h"
#include <cctype>

static std::string toLower(std::string text) {
    for (auto& c : text) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    return text;
}

std::vector<Student> searchByName(const std::vector<Student>& list, const std::string& query) {
    std::vector<Student> result;
    std::string q = toLower(query);
    for (const auto& s : list) {
        if (toLower(s.getName()).find(q) != std::string::npos) {
            result.push_back(s);
        }
    }
    return result;
}
