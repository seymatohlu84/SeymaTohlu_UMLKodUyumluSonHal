#include "device/Device.h"
#include <iostream>

Device::Device(int id_, const std::string& name_) : id(id_), name(name_) {}
Device::~Device() {}

int Device::getId() const { return id; }
std::string Device::getName() const { return name; }

void Device::powerOn()  { std::cout << "[Device] Power ON: "  << name << "\n"; }
void Device::powerOff() { std::cout << "[Device] Power OFF: " << name << "\n"; }
