#include "menu/MenuCommand.h"
#include "menu/MenuCommandInvoker.h"

MenuCommand::MenuCommand(MenuCommandInvoker* controller, const std::string& desc)
    : menuController(controller), description(desc) {}

MenuCommand::~MenuCommand() {}

std::string MenuCommand::getDescription() { return description; }
