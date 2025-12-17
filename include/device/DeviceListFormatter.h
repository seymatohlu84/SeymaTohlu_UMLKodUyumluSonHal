#ifndef DEVICE_LIST_FORMATTER_H
#define DEVICE_LIST_FORMATTER_H

#include <string>
#include <vector>

class Device;

class DeviceListFormatter {
public:
    std::string formatDeviceList(std::vector<Device*> devices);
    std::string formatDeviceRow(Device* device);
};

#endif
