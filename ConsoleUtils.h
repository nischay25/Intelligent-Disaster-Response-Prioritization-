#ifndef CONSOLEUTILS_H
#define CONSOLEUTILS_H

#include <string>
#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif

class ConsoleUtils {
public:
    enum Color {
        RED = 12,
        GREEN = 10,
        BLUE = 9,
        YELLOW = 14,
        CYAN = 11,
        WHITE = 15,
        DEFAULT = 7
    };

    static void setColor(Color c) {
#ifdef _WIN32
        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        SetConsoleTextAttribute(hConsole, c);
#endif
    }

    static void resetColor() {
        setColor(DEFAULT);
    }

    static void printHeader(const std::string& title) {
        setColor(CYAN);
        std::cout << "\n========================================\n";
        std::cout << "   " << title << "\n";
        std::cout << "========================================\n";
        resetColor();
    }

    static void printDivider() {
        setColor(WHITE);
        std::cout << "----------------------------------------\n";
        resetColor();
    }
};

#endif // CONSOLEUTILS_H
