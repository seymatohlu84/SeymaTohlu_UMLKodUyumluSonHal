#include "menu/commands/RemoveDeviceCommand.h"
#include "ui/DeviceFlowController.h"
#include <iostream>

RemoveDeviceCommand::RemoveDeviceCommand(MenuCommandInvoker* inv, DeviceFlowController* fc)
    : MenuCommand(inv, "Remove Device"), flowController(fc) {}

void RemoveDeviceCommand::execute() {
    flowController->startRemoveDeviceFlow();
}

void RemoveDeviceCommand::undo() {
    std::cout << "[RemoveDevice] Undo not implemented in UML flow.\n";
}
