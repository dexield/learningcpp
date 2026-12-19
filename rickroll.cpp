#include <iostream>
#include <string>
#include "include/arg.hpp"

void help() {
    std::cout << "\033]8;;https://youtu.be/dQw4w9WgXcQ\033\\Hahahahahaha) Click me!\033]8;;\033\\" << std::endl;
}

int main(int argc, char* argv[]) {
    carg(argc, argv, help);
    std::string name; int years = 0;
    std::cout << "Enter your name: ";
    if(!(std::cin >> name)) {
        if(std::cin.eof()) {
            return 0;
        } else {
            return 1;
        }
    }
    std::cout << "Enter your old: ";
    if(!(std::cin >> years)) {
        if(std::cin.eof()) {
            return 0;
        } else {
            return 1;
        }
    }
    if(years < 3) {
        std::cout << "\033]8;;https://youtu.be/dQw4w9WgXcQ\033\\Idi sosi sosku.\033]8;;\033\\ Baby " << name << ")" << std::endl;
        return 0;
    } else if(years == 3) {
        std::cout << "\033]8;;https://youtu.be/dQw4w9WgXcQ\033\\Idi pokuri i prihodi cherez god.\033]8;;\033\\ Baby " << name << ")" << std::endl;
        return 0;
    } else {
        std::cout << "\033]8;;https://youtu.be/dQw4w9WgXcQ\033\\Vzyal i poshel codit na velikom c++.\033]8;;\033\\ NeBaby " << name << ")" << std::endl;
        return 0;
    }
}