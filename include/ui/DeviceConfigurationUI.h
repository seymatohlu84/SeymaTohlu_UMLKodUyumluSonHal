#ifndef DEVICE_CONFIGURATION_UI_H
#define DEVICE_CONFIGURATION_UI_H

#include <string>
#include "device/DeviceType.h"
#include "ui/DeviceConfig.h"

class InputHandler;
class InputValidator;

class DeviceConfigurationUI {
private:
    InputHandler* inputHandler;
    InputValidator* validator;

public:
    DeviceConfigurationUI(InputHandler* ih, InputValidator* v);

    DeviceType  promptForDeviceType();
    std::string promptForDeviceName(DeviceType type);
    DeviceConfig promptForConfiguration(DeviceType type);
    bool confirmOperation(std::string message);
};

#endif
