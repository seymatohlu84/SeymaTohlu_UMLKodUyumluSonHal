#include "menu/commands/ShowDevicesCommand.h"
#include "device/DeviceManager.h"
#include "device/DeviceListFormatter.h"
#include <iostream>

ShowDevicesCommand::ShowDevicesCommand(MenuCommandInvoker* inv, DeviceManager* dm, DeviceListFormatter* f)
    : MenuCommand(inv, "Show Devices"), deviceManager(dm), formatter(f) {}

void ShowDevicesCommand::execute() {
    std::cout << formatter->formatDeviceList(deviceManager->listAllDevices());
}

void ShowDevicesCommand::undo() {
    std::cout << "[ShowDevices] Undo not applicable.\n";
}
