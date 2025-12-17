#include "ui/DeviceConfig.h"

bool DeviceConfig::validate() {
    return name.size() > 0;
}
