#include <iostream>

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

int main() {
    std::string word; int digits;
    std::cout << "Enter your word: ";
    std::cin >> word;
    math(word);
    return 0;
}