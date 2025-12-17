#include "ui/InputValidator.h"

static bool isDigit(char c) { return c >= '0' && c <= '9'; }

bool InputValidator::validateIntegerInput(std::string input) {
    if (input.size() == 0) return false;
    for (size_t i = 0; i < input.size(); i++) {
        if (!isDigit(input[i])) return false;
    }
    return true;
}

bool InputValidator::validateRange(int value, int min, int max) {
    return (value >= min && value <= max);
}

bool InputValidator::validateStringInput(std::string input, int minLength) {
    return (int)input.size() >= minLength;
}

bool InputValidator::validateDeviceType(std::string type) {
    // UML sadece “device type valid mi” diyor: 1-4 kabul ediyoruz.
    if (!validateIntegerInput(type)) return false;
    int v = 0;
    for (size_t i = 0; i < type.size(); i++) v = v * 10 + (type[i] - '0');
    return validateRange(v, 1, 4);
}
