#include <iostream>
#include <string>
#include "include/arg.hpp"

bool check(std::string login, std::string password) {
    if(login == "dexield" && password == "1234") {
        return true;
    } else {
        return false;
    }
}

int auth() {
    std::string user_login;
    std::string user_password;
    while (true) {
        std::cout << "Enter your name: ";
        if (!(std::cin >> user_login)) {
            if (std::cin.eof()) {
                std::cout << std::endl;
                return 0;
            } else {
                std::cerr << "Invalid input: expected a param." << std::endl;
                return 1;
            }
        }
        std::cout << "Enter your password: ";
        if (!(std::cin >> user_password)) {
            if (std::cin.eof()) {
                std::cout << std::endl;
                return 0;
            } else {
                std::cerr << "Invalid input: expected a param." << std::endl;
                return 1;
            }
        }
        if (check(user_login, user_password)) {
            std::cout << "Access granted, " << user_login << "!" << std::endl;
            break;
        } else {
            std::cout << "Access denied!" << std::endl;
        }
    }
    return 0;
}

void help() {
    std::cout << "Usage: password\n"
              << "Simple login/password authentication demo.\n\n"
              << "Prompts for a username and password and grants access\n"
              << "if the credentials match the built-in ones.\n\n"
              << "Options:\n"
              << "  -h, --help       Show this help message and exit\n"
              << "  -v, --version    Show version information and exit\n"
              << "  -l, --license    Show license and exit\n";
}

void version() {
    std::cout << "1.0\nby dexield" << std::endl;
}

int main(int argc, char *argv[]) {
    carg(argc, argv, help, version);
    return auth();
}