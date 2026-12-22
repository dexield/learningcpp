#pragma once
#include <iostream>
#include <string>
#include <cstdlib>

inline void hlicense() {
    std::cout << R"(Copyright (c) 2026 dexield. All Rights Reserved.

PROPRIETARY LICENSE - STRICTLY NO COPYING OR COMMERCIAL USE

1. Grant of Rights:
Permission is granted solely to view the source code for personal, non-commercial educational reference. No other rights or licenses are granted, either expressly or by implication.

2. Restrictions:
Without prior explicit written permission from the copyright holder (dexield), you are strictly prohibited from:
- Copying, reproducing, duplicating, or redistributing the source code or compiled binaries in whole or in part;
- Modifying, adapting, translating, or creating derivative works based on this software;
- Using the source code, algorithms, or compiled programs for any commercial purpose, commercial product, paid service, or internal business use;
- Publishing, sublicensing, selling, renting, or hosting copies of this software on public or private repositories, mirrors, or platforms.

3. Disclaimer of Warranty:
THIS SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE, AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHOR (dexield) BE LIABLE FOR ANY CLAIM, DAMAGES, OR OTHER LIABILITY ARISING FROM THE USE OF THIS SOFTWARE.
)" << std::endl;
}


inline void carg(int argc, char *argv[], void (*hhelp)(), void(*hversion)() = nullptr) {
    if(argc > 1) {
        std::string arg = argv[1];
        if(arg == "--help" || arg == "-h") {
            hhelp();
            std::exit(0);
        } else if(hversion != nullptr && (arg == "--version" || arg == "-v")) {
            hversion();
            std::exit(0);
        } else if(arg == "--license" || arg == "-l") {
            hlicense();
            std::exit(0);
        } else {
            std::cerr << "Unknown option: " << arg << std::endl;
            std::exit(1);
        }
    }
}