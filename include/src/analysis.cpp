#include "analysis.h"
#include <algorithm>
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

std::vector<Student> sortByAverage(std::vector<Student> list) {
    std::sort(list.begin(), list.end(), [](const Student& a, const Student& b) {
        return a.getAverage() > b.getAverage();
    });
    return list;
}

std::vector<Student> sortByName(std::vector<Student> list) {
    std::sort(list.begin(), list.end(), [](const Student& a, const Student& b) {
        return toLower(a.getName()) < toLower(b.getName());
    });
    return list;
}
