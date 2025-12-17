// src/core/Console.cpp
#include "core/Console.h"
#include <iostream>
#include <cstdlib>

void Console::clear() {
#ifdef _WIN32
    std::system("cls");
#else
    std::system("clear");
#endif
}

void Console::pause() {
    std::cout << "\n(Devam etmek icin ENTER)\n";
    std::cin.ignore(1000000, '\n');
    std::cin.get();
}
