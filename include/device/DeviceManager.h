#ifndef DEVICE_MANAGER_H
#define DEVICE_MANAGER_H

#include <map>
#include <vector>
#include "device/DeviceFactory.h"

class Device;
class DeviceFactory;

class DeviceManager {
private:
    std::map<int, Device*> devices;
    DeviceFactory deviceFactory;

public:
    DeviceManager();
    ~DeviceManager();

    bool addDevice(Device* device);
    bool removeDevice(int deviceId);
    Device* getDevice(int deviceId);
    std::vector<Device*> listAllDevices();
};

#endif
