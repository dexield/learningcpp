#include <iostream>
#include <random>
#include <string>
#include "include/arg.hpp"

std::string passgen(int length) {
    std::string chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789=+!-/";
    std::string password = "";
    std::random_device rd; std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(0, chars.length() - 1);
    for (int i = 0; i < length; i++) {
        password += chars[dist(gen)];
    }
    return password;
}

void help() {
    std::cout << "Usage: passgen [OPTION]\n"
              << "Lightweight CLI password generator by dexield.\n\n"
              << "Options:\n"
              << "  -h, --help       Show this help message and exit\n"
              << "  -v, --version    Show version information and exit\n"
              << "  -l, --license    Show license and exit\n";
}

void version() {
    std::cout << "1.0\n"
              << "by dexield\n";
}

int main(int argc, char* argv[]) {
    carg(argc, argv, help, version);
    int len;
    std::cout << "Enter len password: ";
    if(!(std::cin >> len)) {
        if(std::cin.eof()) {
            std::cout << std::endl;
            return 0;
        } else {
            std::cerr << "Invalid line. Exit." << std::endl; 
            return 1;
        }
    }
    if (len < 4 || len > 64) { std::cerr << "Invalid length. Exit.\n"; return 1; }
    std::cout << "Password: " << passgen(len) << std::endl; 
    return 0;
}