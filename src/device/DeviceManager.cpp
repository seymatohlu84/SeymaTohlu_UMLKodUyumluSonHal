#include "device/DeviceManager.h"
#include "device/Device.h"
#include <iostream>

DeviceManager::DeviceManager() {}

DeviceManager::~DeviceManager() {
    for (std::map<int, Device*>::iterator it = devices.begin(); it != devices.end(); ++it) {
        delete it->second;
    }
    devices.clear();
}

bool DeviceManager::addDevice(Device* device) {
    if (!device) return false;
    int id = device->getId();
    if (devices.find(id) != devices.end()) return false;

    devices[id] = device;
    std::cout << "[DeviceManager] Added: " << device->getName()
              << " (id=" << id << ")\n";
    return true;
}

bool DeviceManager::removeDevice(int deviceId) {
    std::map<int, Device*>::iterator it = devices.find(deviceId);
    if (it == devices.end()) return false;

    delete it->second;
    devices.erase(it);
    std::cout << "[DeviceManager] Removed device id=" << deviceId << "\n";
    return true;
}

Device* DeviceManager::getDevice(int deviceId) {
    std::map<int, Device*>::iterator it = devices.find(deviceId);
    if (it == devices.end()) return 0;
    return it->second;
}

std::vector<Device*> DeviceManager::listAllDevices() {
    std::vector<Device*> out;
    for (std::map<int, Device*>::iterator it = devices.begin(); it != devices.end(); ++it) {
        out.push_back(it->second);
    }
    return out;
}
