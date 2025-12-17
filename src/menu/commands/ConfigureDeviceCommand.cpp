#include "menu/commands/ConfigureDeviceCommand.h"
#include "ui/DeviceFlowController.h"
#include <iostream>

ConfigureDeviceCommand::ConfigureDeviceCommand(MenuCommandInvoker* inv, DeviceFlowController* fc)
    : MenuCommand(inv, "Configure Device"), flowController(fc) {}

void ConfigureDeviceCommand::execute() {
    flowController->startConfigureDeviceFlow();
}

void ConfigureDeviceCommand::undo() {
    std::cout << "[ConfigureDevice] Undo not implemented in UML flow.\n";
}
