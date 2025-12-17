// src/menu/commands/ShowAboutCommand.cpp
#include "menu/commands/ShowAboutCommand.h"
#include "ui/AboutPageManager.h"
#include <iostream>

ShowAboutCommand::ShowAboutCommand(MenuCommandInvoker* inv, AboutPageManager* apm)
    : MenuCommand(inv, "Show About"), aboutManager(apm) {}

void ShowAboutCommand::execute() {
    aboutManager->loadAppInfo();
    aboutManager->displayAboutInfo();
}

void ShowAboutCommand::undo() {
    std::cout << "[ShowAbout] Undo not applicable.\n";
}
