// include/ui/AboutPageManager.h
#ifndef ABOUT_PAGE_MANAGER_H
#define ABOUT_PAGE_MANAGER_H

#include <string>
#include <vector>

class AboutPageManager {
private:
    std::string version;
    std::vector<std::string> authors;
    std::string description;

public:
    void loadAppInfo();
    void displayAboutInfo();
    std::string getVersion();
};

#endif
