#pragma once
#include <iostream>
#include <cstdlib>

inline void ceof() {
    if(std::cin.eof()) {
        std::cout << std::endl;
        std::exit(0);
    } else {
        std::cerr << "Invalid input. Crashing." << std::endl;
        std::exit(1);
    }
}