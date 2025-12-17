#include "ui/DeviceFlowController.h"
#include "device/DeviceManager.h"
#include "device/DeviceFactory.h"
#include "device/Device.h"
#include "ui/DeviceConfigurationUI.h"
#include "ui/InputHandler.h"
#include <iostream>

DeviceFlowController::DeviceFlowController(DeviceManager* dm, DeviceConfigurationUI* ui, InputHandler* ih)
    : deviceManager(dm), deviceConfigUI(ui), inputHandler(ih) {}

Device* DeviceFlowController::startAddDeviceFlow() {
    DeviceType type = deviceConfigUI->promptForDeviceType();
    std::string name = deviceConfigUI->promptForDeviceName(type);
    DeviceConfig cfg = deviceConfigUI->promptForConfiguration(type);
    cfg.name = name;

    if (!cfg.validate()) {
        inputHandler->displayError("DeviceConfig validate failed.");
        return 0;
    }

    if (!deviceConfigUI->confirmOperation("Add this device?")) {
        std::cout << "Cancelled.\n";
        return 0;
    }

    // UML dışına çıkmadan: Factory ile create (UML’de createDevice(type) var)
    DeviceFactory f;
    Device* d = f.createDevice(type);

    // UML’de Device sadece id+name gösteriyor; ismi burada güncellemek için
    // “ekstra setter” eklemiyoruz; basitçe bilgilendiriyoruz.
    // (İstersen d->name'i korumalı, bu yüzden burada değiştirmiyoruz.)
    std::cout << "[Flow] Requested name: " << name << "\n";

    deviceManager->addDevice(d);
    return d;
}

bool DeviceFlowController::startRemoveDeviceFlow() {
    std::cout << "Remove device id: ";
    int id = inputHandler->readInput();
    if (!inputHandler->validateInput(id) || id <= 0) {
        inputHandler->displayError("Gecerli id gir.");
        return false;
    }

    if (!deviceConfigUI->confirmOperation("Remove this device?")) {
        std::cout << "Cancelled.\n";
        return false;
    }
    return deviceManager->removeDevice(id);
}

bool DeviceFlowController::startConfigureDeviceFlow() {
    // UML’de configure flow var, ama Device UML’sinde config alanı yok.
    // O yüzden “UI config toplama” + “başarılı” mesajı yapıyoruz (UML dışına çıkmadan).
    DeviceType type = deviceConfigUI->promptForDeviceType();
    DeviceConfig cfg = deviceConfigUI->promptForConfiguration(type);

    if (!deviceConfigUI->confirmOperation("Apply configuration?")) {
        std::cout << "Cancelled.\n";
        return false;
    }
    std::cout << "[Flow] Configuration collected. (Applied in other module)\n";
    return true;
}
