cmake_minimum_required(VERSION 3.10)
project(DeveloperH CXX)

set(CMAKE_CXX_STANDARD 98)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(devh
    src/core/Console.cpp

    src/device/Device.cpp
    src/device/DeviceFactory.cpp
    src/device/DeviceManager.cpp
    src/device/DeviceListFormatter.cpp

    src/ui/AboutPageManager.cpp
    src/ui/ManualLoader.cpp
    src/ui/InputValidator.cpp
    src/ui/InputHandler.cpp
    src/ui/DeviceConfig.cpp
    src/ui/DeviceConfigurationUI.cpp
    src/ui/DeviceFlowController.cpp

    src/menu/MenuCommand.cpp
    src/menu/MenuCommandInvoker.cpp
    src/menu/MenuSystem.cpp

    src/menu/commands/ShowDevicesCommand.cpp
    src/menu/commands/AddDeviceCommand.cpp
    src/menu/commands/RemoveDeviceCommand.cpp
    src/menu/commands/ConfigureDeviceCommand.cpp
    src/menu/commands/ShowAboutCommand.cpp
    src/menu/commands/ShowManualCommand.cpp

    src/main.cpp
)

if(MSVC)
  target_compile_options(devh PRIVATE /EHsc)
endif()
