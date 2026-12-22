#include <iostream>
using std::cout, std::endl;

int main() {
    int x = 2;
    int y = x << 40;
    int test = 1;
    cout << "\033[31mChislo: \033[0m" << y << endl;

    std::string s = "Slovo";
    cout << "3 symbol: " << s[2] << endl;
    {
        int test = 123;
        int test2 = 122;
        int szo = 100 * sizeof(test); 
        int sztype = sizeof(long long);
        cout <<  sztype << endl;
        int* a = &test;
        int* b = &test2;
        cout << a - b << endl;
    }
    return 0;
} 