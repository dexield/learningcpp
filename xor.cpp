#include <iostream>
#include <string>
#include "include/arg.hpp"

std::string xor_cipher(std::string text, char key) {
    for(int i = 0; i < text.length(); i++) {
        text[i] ^= key;
    }
    return text;
}

int logic() {
    std::string message; char key = 'X'; std::string encrypted; std::string decrypted;
    std::cout << "Enter message: ";
    if(!(std::cin >> message)) {
        if(std::cin.eof()) {
            std::cout << std::endl;
            return 0;
        } else {
            std::cerr << "Invalid input: expected a word." << std::endl;
            return 1;
        }
    }
    encrypted = xor_cipher(message, key);
    std::cout << "Encrypted message: " << encrypted << std::endl;
    decrypted = xor_cipher(encrypted, key);
    std::cout << "Decrypted message: " << decrypted << std::endl;
    return 0;
}

void help() {
    std::cout << "Usage: xor\n"
              << "XOR-cipher demo.\n\n"
              << "Reads a single word from standard input, encrypts it with a\n"
              << "fixed XOR key, then decrypts it back and prints both results.\n\n"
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
    return logic();
}
