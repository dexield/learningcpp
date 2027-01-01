#include <iostream>
#include <string>
#include <vector>
#include "include/arg.hpp"
#include "include/eof.hpp"

void help() {
    std::cout << "Help" << "\n\n"
              << "Help 2" << '\n';
}

int main(int argc, char *argv[]) {
    carg(argc, argv, help);
    std::cout << "Test program..." << '\n';
}
