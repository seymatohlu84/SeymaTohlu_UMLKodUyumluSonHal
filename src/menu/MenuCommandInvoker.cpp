#include "menu/MenuCommandInvoker.h"
#include "menu/MenuCommand.h"
#include <iostream>

MenuCommandInvoker::MenuCommandInvoker() : currentCommand(0) {}

void MenuCommandInvoker::setCommand(MenuCommand* cmd) {
    currentCommand = cmd;
}

void MenuCommandInvoker::executeCommand() {
    if (!currentCommand) return;
    currentCommand->execute();
    commandHistory.push_back(currentCommand);
}

void MenuCommandInvoker::undoLastCommand() {
    if (commandHistory.empty()) {
        std::cout << "[Invoker] Nothing to undo.\n";
        return;
    }
    MenuCommand* last = commandHistory.back();
    commandHistory.pop_back();
    last->undo();
}

void MenuCommandInvoker::clearHistory() {
    commandHistory.clear();
    currentCommand = 0;
}
