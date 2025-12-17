#ifndef REMOVE_DEVICE_COMMAND_H
#define REMOVE_DEVICE_COMMAND_H

#include "menu/MenuCommand.h"

class DeviceFlowController;

class RemoveDeviceCommand : public MenuCommand {
private:
    DeviceFlowController* flowController;

public:
    RemoveDeviceCommand(MenuCommandInvoker* inv, DeviceFlowController* fc);

    void execute();
    void undo();
};

#endif
