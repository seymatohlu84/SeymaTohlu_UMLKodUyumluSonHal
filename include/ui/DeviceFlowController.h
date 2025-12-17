#ifndef DEVICE_FLOW_CONTROLLER_H
#define DEVICE_FLOW_CONTROLLER_H

class DeviceManager;
class DeviceConfigurationUI;
class InputHandler;
class Device;

class DeviceFlowController {
private:
    DeviceManager* deviceManager;
    DeviceConfigurationUI* deviceConfigUI;
    InputHandler* inputHandler;

public:
    DeviceFlowController(DeviceManager* dm, DeviceConfigurationUI* ui, InputHandler* ih);

    Device* startAddDeviceFlow();
    bool startRemoveDeviceFlow();
    bool startConfigureDeviceFlow();
};

#endif
