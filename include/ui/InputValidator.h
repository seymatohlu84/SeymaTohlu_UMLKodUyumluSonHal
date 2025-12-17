#ifndef INPUT_VALIDATOR_H
#define INPUT_VALIDATOR_H

#include <string>

class InputValidator {
public:
    bool validateIntegerInput(std::string input);
    bool validateRange(int value, int min, int max);
    bool validateStringInput(std::string input, int minLength);
    bool validateDeviceType(std::string type);
};

#endif
