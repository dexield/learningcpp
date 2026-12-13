#include <iostream>
#include <string>

std::string xor_cipher(std::string text, char key) {
    for(int i = 0; i < text.length(); i++) {
        text[i] ^= key;
    }
    return text;
}

int main() {
    std::string message; char key = 'X'; std::string encrypted; std::string decrypted;
    std::cout << "Enter message: ";
    std::cin >> message;
    encrypted = xor_cipher(message, key);
    std::cout << "Encrypted message: " << encrypted << std::endl;
    decrypted = xor_cipher(encrypted, key);
    std::cout << "Decrypted message: " << decrypted << std::endl;
    return 0;
}
