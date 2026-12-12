#include <iostream>

int main() {
    char option;
    int a; int b;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Enter number an action(+, -, /, *): ";
    std::cin >> option;
    switch(option) {
        case '+': std::cout << "Answer: " << a + b << std::endl;
        break;

        case '-': std::cout << "Answer: " << a - b << std::endl;
        break;

        case '/': std::cout << "Answer: " << a / b << std::endl;
        break;

        case '*': std::cout << "Answer: " << a * b << std::endl;
        break;
    }
    return 0;
}