#include "menu/commands/AddDeviceCommand.h"
#include "ui/DeviceFlowController.h"
#include <iostream>

AddDeviceCommand::AddDeviceCommand(MenuCommandInvoker* inv, DeviceFlowController* fc)
    : MenuCommand(inv, "Add Device"), flowController(fc) {}

void AddDeviceCommand::execute() {
    flowController->startAddDeviceFlow();
}

void AddDeviceCommand::undo() {
    std::cout << "[AddDevice] Undo not implemented in UML flow.\n";
}
