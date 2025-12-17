#include "ui/DeviceConfigurationUI.h"
#include "ui/InputHandler.h"
#include "ui/InputValidator.h"
#include <iostream>
#include <string>

DeviceConfigurationUI::DeviceConfigurationUI(InputHandler* ih, InputValidator* v)
    : inputHandler(ih), validator(v) {}

DeviceType DeviceConfigurationUI::promptForDeviceType() {
    std::cout << "Device Type:\n1) LIGHT\n2) CAMERA\n3) TV\n4) DETECTOR\nSelect: ";
    int v = inputHandler->readInput();
    if (!inputHandler->validateInput(v) || v < 1 || v > 4) {
        inputHandler->displayError("Device type 1-4 olmali.");
        return LIGHT; // fallback
    }
    return (DeviceType)v;
}

std::string DeviceConfigurationUI::promptForDeviceName(DeviceType /*type*/) {
    std::cout << "Device name: ";
    std::string name;
    std::getline(std::cin, name);
    if (!validator->validateStringInput(name, 1)) {
        inputHandler->displayError("Isim bos olamaz.");
        return "Unnamed";
    }
    return name;
}

DeviceConfig DeviceConfigurationUI::promptForConfiguration(DeviceType type) {
    DeviceConfig cfg;
    cfg.type = type;

    // UML: promptForConfiguration() DeviceConfig döndürür.
    // DevH UI toplar; detayı “properties” map’ine koyuyoruz.
    std::cout << "Extra config key (enter to skip): ";
    std::string key;
    std::getline(std::cin, key);
    if (key.size() > 0) {
        std::cout << "Value: ";
        std::string val;
        std::getline(std::cin, val);
        cfg.properties[key] = val;
    }
    return cfg;
}

bool DeviceConfigurationUI::confirmOperation(std::string message) {
    std::cout << message << " (1=Yes, 0=No): ";
    int v = inputHandler->readInput();
    if (v == 1) return true;
    return false;
}
