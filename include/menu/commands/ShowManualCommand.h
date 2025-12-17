// include/menu/commands/ShowManualCommand.h
#ifndef SHOW_MANUAL_COMMAND_H
#define SHOW_MANUAL_COMMAND_H

#include "menu/MenuCommand.h"

class ManualLoader;

class ShowManualCommand : public MenuCommand {
private:
    ManualLoader* manualLoader;

public:
    ShowManualCommand(MenuCommandInvoker* inv, ManualLoader* ml);

    void execute();
    void undo();
};

#endif
