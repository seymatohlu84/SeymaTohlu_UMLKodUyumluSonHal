#ifndef MENU_COMMAND_INVOKER_H
#define MENU_COMMAND_INVOKER_H

#include <vector>

class MenuCommand;

class MenuCommandInvoker {
private:
    std::vector<MenuCommand*> commandHistory;
    MenuCommand* currentCommand;

public:
    MenuCommandInvoker();

    void setCommand(MenuCommand* cmd);
    void executeCommand();
    void undoLastCommand();
    void clearHistory();
};

#endif
