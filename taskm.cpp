#include <iostream>
#include <string>
#include <vector>
#include <windows.h>
#include "include/arg.hpp"
#include "include/eof.hpp"

struct items{
    std::string name;
    int cost = 0;
};

void help() {
    std::cout << "Usage: purchases [OPTION]\n"
              << "Purchase manager by dexield.\n\n"
              << "Options:\n"
              << "  -h, --help       Show this help message and exit\n"
              << "  -v, --version    Show version information and exit\n"
              << "  -l, --license    Show license information and exit\n";
}

void version() {
    std::cout << "1.0\n"
              << "by dexield\n";
}

int main(int argc, char *argv[]) {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    carg(argc, argv, help, version);
    std::vector<items> pch;
    int swt = 0; items pchl;
    while(swt != 4) {
        std::cout << "1. Добавить(по умолчанию)\n2. Просмотреть все покупки\n3. Общая стоимость\n4. Выход\nВариант: ";
        if(!(std::cin >> swt)) ceof();
        switch(swt) {
            case 1: {
                std::cout << "Товар: ";
                if(!(std::cin >> pchl.name)) ceof();
                std::cout << "Цена: ";
                if(!(std::cin >> pchl.cost)) ceof();
                pch.push_back(pchl);
                break;
            }
            case 2: {
                if(pch.empty()) {
                    std::cout << "Список пуст" << '\n';
                } else {
                    for(const auto& allitems : pch) {
                        std::cout << allitems.name << "-" << allitems.cost <<"\n\n";
                    }
                }
                break;
            }
            case 3: {
                if(pch.empty()) {
                    std::cout << "Список пуст" << '\n';
                } else {
                    int total = 0;
                    for(const auto& allitems : pch) {
                        total += allitems.cost;
                    }
                    std::cout << "Общая стоимость: " << total << "\n\n";
                }
                break;
            }
            case 4: {
                std::exit(0);
            }
        }
    }
}