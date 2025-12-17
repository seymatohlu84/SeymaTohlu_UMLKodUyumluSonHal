// include/menu/commands/ShowAboutCommand.h
#ifndef SHOW_ABOUT_COMMAND_H
#define SHOW_ABOUT_COMMAND_H

#include "menu/MenuCommand.h"

class AboutPageManager;

class ShowAboutCommand : public MenuCommand {
private:
    AboutPageManager* aboutManager;

public:
    ShowAboutCommand(MenuCommandInvoker* inv, AboutPageManager* apm);

    void execute();
    void undo();
};

#endif
