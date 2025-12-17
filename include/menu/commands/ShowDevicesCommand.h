#ifndef SHOW_DEVICES_COMMAND_H
#define SHOW_DEVICES_COMMAND_H

#include "menu/MenuCommand.h"

class DeviceManager;
class DeviceListFormatter;

class ShowDevicesCommand : public MenuCommand {
private:
    DeviceManager* deviceManager;
    DeviceListFormatter* formatter;

public:
    ShowDevicesCommand(MenuCommandInvoker* inv, DeviceManager* dm, DeviceListFormatter* f);

    void execute();
    void undo();
};

#endif
