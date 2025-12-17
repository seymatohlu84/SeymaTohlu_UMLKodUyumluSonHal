#include "ui/InputHandler.h"
#include <iostream>
#include <string>

int InputHandler::readInput() {
    std::string line;
    std::getline(std::cin, line);

    // Basit int parse (UML dışına çıkmadan, readInput() int dönüyor)
    int v = 0;
    for (size_t i = 0; i < line.size(); i++) {
        if (line[i] < '0' || line[i] > '9') return -1;
        v = v * 10 + (line[i] - '0');
    }
    return v;
}

bool InputHandler::validateInput(int input) {
    // UML “kurallar map’i var” diyor ama formatı söylemiyor.
    // En azından negatif/parse hatasını reddedelim.
    return input >= 0;
}

void InputHandler::displayError(std::string msg) {
    std::cout << "[HATA] " << msg << "\n";
}
