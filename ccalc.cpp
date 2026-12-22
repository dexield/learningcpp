#include <iostream>
#include <limits>
#include <string>
#include "include/arg.hpp"

int calc() {
    char option;
    int a, b;

    std::cout << "Enter first number: ";
    if(!(std::cin >> a)) {
        if(std::cin.eof()) {
            std::cout << std::endl;
            return 0;
        } else {
            std::cerr << "Invalid input: expected a number." << std::endl;
            return 1;
        }
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Enter second number: ";
    if(!(std::cin >> b)) {
        if(std::cin.eof()) {
            std::cout << std::endl;
            return 0;
        } else {
            std::cerr << "Invalid input: expected a number." << std::endl;
            return 1;
        }
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    while (true) {
        std::cout << "Enter action (+, -, /, *): ";
        if(!(std::cin >> option)) {
            if(std::cin.eof()) {
                std::cout << std::endl;
                return 0;
            } else {
                std::cerr << "Invalid input: expected an action." << std::endl;
                return 1;
            }
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (option) {
            case '+':
                std::cout << "Answer: " << a + b << std::endl;
                return 0;

            case '-':
                std::cout << "Answer: " << a - b << std::endl;
                return 0;

            case '/':
                if (b == 0) {
                    std::cerr << "Error: division by zero!" << std::endl;
                    return 1;
                }
                std::cout << "Answer: " << a / b << std::endl;
                return 0;

            case '*':
                std::cout << "Answer: " << a * b << std::endl;
                return 0;

            default:
                std::cerr << "Unknown operator, try again." << std::endl;
                break;
        }
    }
}

void help() {
    std::cout << "Usage: calc [OPTION]\n"
              << "Lightweight CLI calculator by dexield.\n\n"
              << "Options:\n"
              << "  -h, --help       Show this help message and exit\n"
              << "  -v, --version    Show version information and exit\n"
              << "  -l, --license    Show license and exit\n";
}

void version() {
    std::cout << "1.6\n"
              << "by dexield\n";
}

int main(int argc, char* argv[]) {
    carg(argc, argv, help, version);
    return calc();
}
