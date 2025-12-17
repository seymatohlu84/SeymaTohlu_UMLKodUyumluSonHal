#ifndef DEVICE_FACTORY_H
#define DEVICE_FACTORY_H

#include "device/DeviceType.h"

class Device;

class DeviceFactory {
public:
    Device* createDevice(DeviceType type);
};

#endif
