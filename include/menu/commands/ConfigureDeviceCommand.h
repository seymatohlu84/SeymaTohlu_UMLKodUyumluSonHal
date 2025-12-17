#ifndef CONFIGURE_DEVICE_COMMAND_H
#define CONFIGURE_DEVICE_COMMAND_H

#include "menu/MenuCommand.h"

class DeviceFlowController;

class ConfigureDeviceCommand : public MenuCommand {
private:
    DeviceFlowController* flowController;

public:
    ConfigureDeviceCommand(MenuCommandInvoker* inv, DeviceFlowController* fc);

    void execute();
    void undo();
};

#endif
