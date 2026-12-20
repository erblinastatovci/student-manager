#include <iostream>
#include <string>
#include "manager.h"
#include "storage.h"

static const std::string DATA_FILE = "students.txt";

static int readInt(const std::string& prompt) {
    while (true) {
        std::cout << prompt;
        std::string line;
        std::getline(std::cin, line);
        try {
            return std::stoi(line);
        } catch (...) {
            std::cout << "Shkruaj nje numer te vlefshem.\n";
        }
    }
}

static double readDouble(const std::string& prompt) {
    while (true) {
        std::cout << prompt;
        std::string line;
        std::getline(std::cin, line);
        try {
            return std::stod(line);
        } catch (...) {
            std::cout << "Shkruaj nje numer te vlefshem.\n";
        }
    }
}

static void showMenu() {
    std::cout << "\n=== Menaxhimi i Studenteve ===\n"
              << "1. Shto student\n"
              << "2. Fshi student\n"
              << "3. Shto note\n"
              << "4. Shfaq te gjithe\n"
              << "9. Ruaj ne file\n"
              << "0. Dil\n";
}

int main() {
    StudentManager manager;
    if (loadFromFile(manager, DATA_FILE)) {
        std::cout << "U ngarkuan te dhenat nga " << DATA_FILE << "\n";
    }

    while (true) {
        showMenu();
        int choice = readInt("Zgjedhja: ");

        if (choice == 1) {
            std::string name;
            std::cout << "Emri: ";
            std::getline(std::cin, name);
            int id = manager.nextId();
            if (manager.addStudent(id, name)) {
                std::cout << "U shtua studenti me ID " << id << "\n";
            } else {
                std::cout << "Studenti nuk u shtua (emri bosh?).\n";
            }
        } else if (choice == 2) {
            int id = readInt("ID e studentit: ");
            std::cout << (manager.removeStudent(id) ? "U fshi.\n" : "Nuk ekziston ky ID.\n");
        } else if (choice == 3) {
            int id = readInt("ID e studentit: ");
            double grade = readDouble("Nota (1-10): ");
            if (manager.addGradeTo(id, grade)) {
                std::cout << "Nota u shtua.\n";
            } else {
                std::cout << "Gabim: ID nuk ekziston ose nota nuk eshte 1-10.\n";
            }
        } else if (choice == 4) {
            printStudents(manager.getAll());
        } else if (choice == 9) {
            std::cout << (saveToFile(manager, DATA_FILE) ? "U ruajt.\n" : "Ruajtja deshtoi.\n");
        } else if (choice == 0) {
            saveToFile(manager, DATA_FILE);
            std::cout << "Mirupafshim!\n";
            break;
        } else {
            std::cout << "Zgjedhje e pavlefshme.\n";
        }
    }
    return 0;
}
