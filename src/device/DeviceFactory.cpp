#include "device/DeviceFactory.h"
#include "device/Device.h"
#include <sstream>

static int g_nextId = 1;

Device* DeviceFactory::createDevice(DeviceType type) {
    // UML’de cihazın içinde type alanı yok; sadece id + name var.
    // Tipi isme yansıtıyoruz (UML dışına çıkmadan).
    std::ostringstream oss;
    oss << "Device_" << g_nextId;

    if (type == LIGHT)   oss << "_LIGHT";
    if (type == CAMERA)  oss << "_CAMERA";
    if (type == TV)      oss << "_TV";
    if (type == DETECTOR)oss << "_DETECTOR";

    Device* d = new Device(g_nextId, oss.str());
    g_nextId++;
    return d;
}
