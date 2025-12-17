// src/menu/commands/ShowManualCommand.cpp
#include "menu/commands/ShowManualCommand.h"
#include "ui/ManualLoader.h"
#include <iostream>
#include <vector>

ShowManualCommand::ShowManualCommand(MenuCommandInvoker* inv, ManualLoader* ml)
    : MenuCommand(inv, "Show Manual"), manualLoader(ml) {}

void ShowManualCommand::execute() {
    // Eğer dosya yoksa bile, UML dışına çıkmadan en azından section listesi basarız.
    std::vector<std::string> secs = manualLoader->getAllSections();
    if (secs.empty()) {
        std::cout << "[Manual] No sections loaded. (Call loadFromFile in main)\n";
        return;
    }
    std::cout << "=== MANUAL SECTIONS ===\n";
    for (size_t i = 0; i < secs.size(); i++) {
        std::cout << "- " << secs[i] << "\n";
    }
}

void ShowManualCommand::undo() {
    std::cout << "[ShowManual] Undo not applicable.\n";
}
