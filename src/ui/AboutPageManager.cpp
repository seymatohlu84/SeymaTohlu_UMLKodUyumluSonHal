// src/ui/AboutPageManager.cpp
#include "ui/AboutPageManager.h"
#include <iostream>

void AboutPageManager::loadAppInfo() {
    version = "1.0";
    authors.clear();
    authors.push_back("Developer H (Seyma)");
    description = "Menu & Interaction Module";
}

void AboutPageManager::displayAboutInfo() {
    std::cout << "=== ABOUT ===\n";
    std::cout << "Version: " << version << "\n";
    std::cout << "Authors:\n";
    for (size_t i = 0; i < authors.size(); i++) std::cout << "- " << authors[i] << "\n";
    std::cout << "Description: " << description << "\n";
}

std::string AboutPageManager::getVersion() {
    return version;
}
