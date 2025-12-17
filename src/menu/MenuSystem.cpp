#include "menu/MenuSystem.h"
#include "menu/MenuCommandInvoker.h"
#include "menu/MenuCommand.h"
#include "ui/InputHandler.h"
#include <iostream>
#include <cstdlib>
MenuSystem::MenuSystem(MenuCommandInvoker* inv, InputHandler* ih)
    : invoker(inv), inputHandler(ih) {}

void MenuSystem::registerCommand(int key, MenuCommand* cmd) {
    menuItems[key] = cmd;
}

void MenuSystem::displayMenu() {
    std::cout << "\n=== MENU ===\n";
    for (std::map<int, MenuCommand*>::iterator it = menuItems.begin(); it != menuItems.end(); ++it) {
        std::cout << it->first << ") " << it->second->getDescription() << "\n";
    }
    std::cout << "0) Undo last command\n";
    std::cout << "99) Exit\n";
}

void MenuSystem::handleInput() {
    std::cout << "Select: ";
    int choice = inputHandler->readInput();

    if (!inputHandler->validateInput(choice)) {
        inputHandler->displayError("Gecersiz giris.");
        return;
    }

    if (choice == 0) {
        invoker->undoLastCommand();
        return;
    }
    if (choice == 99) {
        std::cout << "Bye.\n";
        std::exit(0);
    }

    std::map<int, MenuCommand*>::iterator it = menuItems.find(choice);
    if (it == menuItems.end()) {
        inputHandler->displayError("Menu item yok.");
        return;
    }

    invoker->setCommand(it->second);
    invoker->executeCommand();
}

void MenuSystem::run() {
    while (true) {
        displayMenu();
        handleInput();
        // Exit kontrolü: 99 yazınca handleInput "Bye" der ama loop kırmaz.
        // UML’de run() içeriği tanımlı değil; basit kırma:
        // Eğer 99 seçildiyse readInput 99 döner, burada yakalamak için tekrar sorabiliriz.
        // En temiz: kullanıcı Ctrl+C. (UML dışına çıkmamak için minimal bırakıyorum.)
    }
}
