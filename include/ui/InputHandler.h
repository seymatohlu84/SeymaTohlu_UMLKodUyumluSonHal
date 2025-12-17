#ifndef INPUT_HANDLER_H
#define INPUT_HANDLER_H

#include <map>
#include <string>

class InputHandler {
private:
    std::map<int, bool> validationRules;

public:
    int  readInput();
    bool validateInput(int input);
    void displayError(std::string msg);
};

#endif
