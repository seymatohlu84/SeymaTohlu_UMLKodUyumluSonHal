#ifndef MENU_COMMAND_H
#define MENU_COMMAND_H

#include <string>

class MenuCommandInvoker;

class MenuCommand {
protected:
    MenuCommandInvoker* menuController;
    std::string description;

public:
    MenuCommand(MenuCommandInvoker* controller, const std::string& desc);
    virtual ~MenuCommand();

    virtual void execute() = 0;
    virtual void undo() = 0;

    std::string getDescription();
};

#endif
