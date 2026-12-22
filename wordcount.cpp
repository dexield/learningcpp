#include <iostream>
#include "include/arg.hpp"

void math(std::string word) {
    int symbols = 0;
    int digits = 0; 
    for(int i = 0; i < word.length(); i++) {
        if(word[i] >= '0' && word[i] <= '9') {
            digits++;
        } else {
            symbols++;
        }
    }
    std::cout << "Digits: " << digits << std::endl;
    std::cout << "Symbols: " << symbols << std::endl;
}

int count() {
    std::string word;
    std::cout << "Enter your word: ";
    if(!(std::cin >> word)) {
        if(std::cin.eof()) {
            std::cout << std::endl;
            return 0;
        } else {
            std::cerr << "Invalid input: expected a word." << std::endl;
            return 1;
        }
    }
    math(word);
    return 0;
}

void help() {
    std::cout << "Usage: wordcount\n"
              << "Count digits and non-digit symbols in a word.\n\n"
              << "Reads a single word from standard input and prints\n"
              << "the number of digits and the number of other symbols.\n\n"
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
    return count();
}