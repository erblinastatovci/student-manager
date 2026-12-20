#pragma once
#include <string>
#include "manager.h"

// Formati i file-it: id;emri;nota1,nota2,nota3
bool saveToFile(const StudentManager& manager, const std::string& filename);

// Shton studentet nga file-i ne manager. Kthen false nese file-i nuk hapet.
bool loadFromFile(StudentManager& manager, const std::string& filename);
