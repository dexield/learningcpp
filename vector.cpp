#include <iostream>
#include <string>
#include <vector>
#include <windows.h>
#include "include/eof.hpp"

struct test{
    std::string name;
    int years = 0;
};

int main() {
    std::vector<test> tvector;
    test lvector;
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);   
    std::cout << "Введите свое имя: ";
    if(!(std::cin >> lvector.name)) ceof();
    std::cout << "Введите свой возраст: ";
    if(!(std::cin >> lvector.years)) ceof();
    tvector.push_back(lvector);
    std::cout << "Привет, " << tvector.back().name << "! Тебе " <<  tvector.back().years << ".\n";
    return 0;
}