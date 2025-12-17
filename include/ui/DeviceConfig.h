#ifndef DEVICE_CONFIG_H
#define DEVICE_CONFIG_H

#include <string>
#include <map>
#include "device/DeviceType.h"

class DeviceConfig {
public:
    std::string name;
    DeviceType type;
    std::map<std::string, std::string> properties;

    bool validate();
};

#endif
