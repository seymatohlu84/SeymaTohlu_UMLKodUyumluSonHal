#ifndef ADD_DEVICE_COMMAND_H
#define ADD_DEVICE_COMMAND_H

#include "menu/MenuCommand.h"

class DeviceFlowController;

class AddDeviceCommand : public MenuCommand {
private:
    DeviceFlowController* flowController;

public:
    AddDeviceCommand(MenuCommandInvoker* inv, DeviceFlowController* fc);

    void execute();
    void undo();
};

#endif
