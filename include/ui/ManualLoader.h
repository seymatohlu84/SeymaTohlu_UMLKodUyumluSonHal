// include/ui/ManualLoader.h
#ifndef MANUAL_LOADER_H
#define MANUAL_LOADER_H

#include <string>
#include <map>
#include <vector>

class ManualLoader {
private:
    std::string manualPath;
    std::map<std::string, std::string> sections;

public:
    bool loadFromFile(std::string path);
    std::string getSections(std::string sectionName);
    std::vector<std::string> getAllSections();
};

#endif
