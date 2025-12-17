// src/ui/ManualLoader.cpp
#include "ui/ManualLoader.h"
#include <fstream>
#include <sstream>

bool ManualLoader::loadFromFile(std::string path) {
    manualPath = path;
    sections.clear();

    std::ifstream in(path.c_str());
    if (!in.is_open()) return false;

    // Basit format:
    // [SECTION_NAME]
    // lines...
    std::string line, current;
    std::ostringstream buf;

    while (std::getline(in, line)) {
        if (line.size() > 2 && line[0] == '[' && line[line.size()-1] == ']') {
            if (current.size() > 0) {
                sections[current] = buf.str();
                buf.str("");
                buf.clear();
            }
            current = line.substr(1, line.size()-2);
        } else {
            buf << line << "\n";
        }
    }
    if (current.size() > 0) sections[current] = buf.str();
    return true;
}

std::string ManualLoader::getSections(std::string sectionName) {
    if (sections.find(sectionName) == sections.end()) return "";
    return sections[sectionName];
}

std::vector<std::string> ManualLoader::getAllSections() {
    std::vector<std::string> out;
    for (std::map<std::string, std::string>::iterator it = sections.begin(); it != sections.end(); ++it) {
        out.push_back(it->first);
    }
    return out;
}
