#ifndef MENU_SYSTEM_H
#define MENU_SYSTEM_H

#include <map>

class MenuCommand;
class MenuCommandInvoker;
class InputHandler;

class MenuSystem {
private:
    std::map<int, MenuCommand*> menuItems;
    MenuCommandInvoker* invoker;
    InputHandler* inputHandler;

public:
    MenuSystem(MenuCommandInvoker* inv, InputHandler* ih);

    void registerCommand(int key, MenuCommand* cmd);
    void displayMenu();
    void handleInput();
    void run();
};

#endif
