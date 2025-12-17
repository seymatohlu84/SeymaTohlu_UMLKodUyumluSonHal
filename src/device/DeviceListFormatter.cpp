#include "device/DeviceListFormatter.h"
#include "device/Device.h"
#include <sstream>

std::string DeviceListFormatter::formatDeviceRow(Device* device) {
    if (!device) return "";
    std::ostringstream oss;
    oss << "ID: " << device->getId() << " | Name: " << device->getName();
    return oss.str();
}

std::string DeviceListFormatter::formatDeviceList(std::vector<Device*> devices) {
    std::ostringstream oss;
    if (devices.empty()) {
        oss << "(No devices)\n";
        return oss.str();
    }

    for (size_t i = 0; i < devices.size(); i++) {
        oss << formatDeviceRow(devices[i]) << "\n";
    }
    return oss.str();
}
