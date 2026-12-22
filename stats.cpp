#include <iostream>
#include <vector>
#include <limits>
#include "include/arg.hpp"

void help() {
    std::cout << "Usage: stats [OPTION]\n"
              << "Lightweight CLI statistics calculator by dexield.\n\n"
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
    int count = 0;
    while(true) {
        std::cout << "Enter count(1-20): ";
        if(!(std::cin >> count)) {
            if(std::cin.eof()) {
                std::cout << std::endl;
                return 0;
            } else {
                std::cerr << "Invalid value. Try again." << std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }
        }
        if(count >= 1 && count <= 20) {
            std::vector<int> numbers;
            for(int i = 0; i < count; i++) {
                int temp;
                std::cout << "Enter number: ";
                if(!(std::cin >> temp)) {
                    if(std::cin.eof()) {
                        std::cout << std::endl;
                        return 0;
                    } else {
                        std::cerr << "Invalid value. Try again." << std::endl;
                        i--;
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        continue;
                    }
                }
                numbers.push_back(temp);
            }
            int sum = 0; 
            int max_val = numbers[0]; 
            for(int i = 0; i < numbers.size(); i++) {
                sum += numbers[i];
                if(numbers[i] > max_val) {
                    max_val = numbers[i];
                }
            }
            std::cout << "Sum: " << sum << std::endl;
            std::cout << "Max: " << max_val << std::endl;
            std::cout << "Average: " << static_cast<double>(sum) / numbers.size() << std::endl;
            break;
        } else {
            std::cerr << "Error." << std::endl;
            continue;
        }
    }
}