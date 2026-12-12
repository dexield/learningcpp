#include <iostream>
#include <string>

bool auth(std::string login, std::string password) {
    if(login == "dexield" && password == "1234") {
        return true;
    } else {
        return false;
    }
}

int main() {
    std::string user_login;
    std::string user_password;
    while(true) {
        using namespace std;
        cout << "Enter your name: ";
        cin >> user_login;
        cout << "Enter your password: ";
        cin >> user_password;
        if(auth(user_login, user_password)) {
            cout << "Access granted, " << user_login << "!" << endl;
            break;
        } else {
            cout << "Access denied!" << endl;
        }
    }
    return 0;
} 