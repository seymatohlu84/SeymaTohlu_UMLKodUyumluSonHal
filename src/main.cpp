#include "core/Console.h"

#include "menu/MenuSystem.h"
#include "menu/MenuCommandInvoker.h"

#include "device/DeviceManager.h"
#include "device/DeviceListFormatter.h"

#include "ui/InputHandler.h"
#include "ui/InputValidator.h"
#include "ui/DeviceConfigurationUI.h"
#include "ui/DeviceFlowController.h"
#include "ui/AboutPageManager.h"
#include "ui/ManualLoader.h"

#include "menu/commands/ShowDevicesCommand.h"
#include "menu/commands/AddDeviceCommand.h"
#include "menu/commands/RemoveDeviceCommand.h"
#include "menu/commands/ConfigureDeviceCommand.h"
#include "menu/commands/ShowAboutCommand.h"
#include "menu/commands/ShowManualCommand.h"

int main() {
    Console::clear();

    InputHandler inputHandler;
    InputValidator validator;

    DeviceManager deviceManager;
    DeviceListFormatter formatter;

    DeviceConfigurationUI configUI(&inputHandler, &validator);
    DeviceFlowController flowController(&deviceManager, &configUI, &inputHandler);

    AboutPageManager aboutManager;
    ManualLoader manualLoader;
    // İstersen bir manual.txt dosyası koyup buradan yükleyebilirsin:
    // manualLoader.loadFromFile("manual.txt");

    MenuCommandInvoker invoker;
    MenuSystem menu(&invoker, &inputHandler);

    ShowDevicesCommand showDevices(&invoker, &deviceManager, &formatter);
    AddDeviceCommand addDevice(&invoker, &flowController);
    RemoveDeviceCommand removeDevice(&invoker, &flowController);
    ConfigureDeviceCommand configureDevice(&invoker, &flowController);
    ShowAboutCommand showAbout(&invoker, &aboutManager);
    ShowManualCommand showManual(&invoker, &manualLoader);

    // Menüye bağla (key’ler sende; UML key göstermez)
    menu.registerCommand(1, &showDevices);
    menu.registerCommand(2, &addDevice);
    menu.registerCommand(3, &removeDevice);
    menu.registerCommand(4, &configureDevice);
    menu.registerCommand(5, &showAbout);
    menu.registerCommand(6, &showManual);

    menu.run();
    return 0;
}
