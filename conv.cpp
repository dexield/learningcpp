#include <iostream>
#include "include/arg.hpp"

double calculate_discount(double price, int percent) {
    using namespace std;
    double result = price - (price * percent / 100.0);
    return result;
}

int conv() {
    double price; int percent;
    using namespace std;
    cout << "Enter price: ";
    if(!(std::cin >> price)) {
        if(std::cin.eof()) {
            std::cout << std::endl;
            return 0;
        } else {
            std::cerr << "Invalid input: expected a number." << std::endl;
            return 1;
        }
    }
    cout << "Enter discount: ";
    if(!(std::cin >> percent)) {
        if(std::cin.eof()) {
            std::cout << std::endl;
            return 0;
        } else {
            std::cerr << "Invalid input: expected a number." << std::endl;
            return 1;
        }
    }
    cout << "Price with discount: " << calculate_discount(price, percent) << endl;
    return 0;
}

void help() {
    std::cout << "Usage: conv\n"
              << "Calculate the discounted price.\n\n"
              << "Reads a price and a discount percentage from standard input\n"
              << "and prints the resulting price.\n\n"
              << "Options:\n"
              << "  -h, --help       Show this help message and exit\n"
              << "  -v, --version    Show version information and exit\n";
}

void version() {
    std::cout << "1.0\nby dexield" << std::endl;
}

int main(int argc, char *argv[]) {
    carg(argc, argv, help, version);
    return conv();
}