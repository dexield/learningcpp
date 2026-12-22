#include <iostream>
#include <string>
#include "include/arg.hpp"
#include "include/eof.hpp"
using std::cout, std::cin, std::endl, std::string, std::getline;

void help() {
    cout << "Usage: invert [OPTION]\n"
         << "Lightweight CLI text case inverter by dexield.\n\n"
         << "Options:\n"
         << "  -h, --help       Show this help message and exit\n"
         << "  -v, --version    Show version information and exit\n"
         << "  -l, --license    Show license and exit\n";
}

int main(int argc, char *argv[]) {
    carg(argc, argv, help);
    string sentence;
    cout << "Enter your sentence: ";
    if(!(getline(cin, sentence))) ceof();
    for(char &c : sentence) {
        if(c >= 'a' && c <= 'z') {
            c -= 32;
        } else if(c >= 'A' && c <= 'Z') {
            c += 32;
        }
    }
    cout << sentence << endl;
    return 0;
}