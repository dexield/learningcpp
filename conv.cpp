#include <iostream>

double calculate_discount(double price, int percent) {
    using namespace std;
    double result = price - (price * percent / 100.0);
    return result;
}

int main() {
    double price; int percent;
    using namespace std;
    cout << "Введите цену: ";
    cin >> price;
    cout << "Введите скидку: ";
    cin >> percent;
    cout << "Цена со скидкой: " << calculate_discount(price, percent) << endl;
    return 0;
}