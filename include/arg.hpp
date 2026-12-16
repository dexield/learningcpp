#pragma once
#include <iostream>
#include <string>
#include <cstdlib>

inline void carg(int argc, char* argv[], void (*hhelp)(), void(*hversion)() = nullptr) {
    if(argc > 1) {
        std::string arg = argv[1];
        if(arg == "--help" || arg == "-h") {
            hhelp();
            std::exit(0);
        } else if(hversion != nullptr && (arg == "--version" || arg == "-v")) {
            hversion();
            std::exit(0);
        } else {
            std::cerr << "Unknown option: " << arg << std::endl;
            std::exit(1);
        }
    }
}