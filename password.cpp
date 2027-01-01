#include <iostream>
#include <fstream>
#include <string>
#include <limits>
#include <vector>
#define NOMINMAX
#include <windows.h>
#include "include/arg.hpp"
#include "include/eof.hpp"

struct db {
    std::string name;
    std::string password;
};

void help() {
    std::cout << "Usage: password\n"
              << "Simple login/password authentication demo.\n\n"
              << "Prompts for a username and password and grants access\n"
              << "if the credentials match the built-in ones.\n\n"
              << "Options:\n"
              << "  -h, --help       Show this help message and exit\n"
              << "  -v, --version    Show version information and exit\n"
              << "  -l, --license    Show license and exit\n";
}

void version() {
    std::cout << "3.0\nby dexield" << std::endl;
}

void load(const std::string& filename, std::vector<db>& vdb) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        return;
    }
    std::string line;
    while (std::getline(file, line)) {
        std::size_t sep = line.find(':');
        if (sep != std::string::npos) {
            std::string name = line.substr(0, sep);
            std::string pass = line.substr(sep + 1);
            vdb.push_back({name, pass});
        }
    }
}

void save(const std::string& filename, const db& user) {
    std::ofstream file(filename, std::ios::app);
    if (!file.is_open()) {
        std::cerr << "Ошибка открытия файла базы данных для записи!\n";
        return;
    }
    file << user.name << ':' << user.password << '\n';
}

void login(std::string &login, std::string &password, const std::vector<db> &vdb) {
    for(const auto &cdb : vdb) {
        if(cdb.name == login && cdb.password == password) {
            std::cout << "Добро пожаловать в систему, " << login << "!\n";
            std::exit(0);
        } 
    }
    std::cerr << "В доступе отказано!\n\n";
    return;
}

void reg(std::string &login, std::string &password, std::vector<db> &vdb, const std::string& file) {
    for(const auto &cdb : vdb) {
        if(cdb.name == login) {
            std::cerr << "Пользователь с таким логином уже существует!" << "\n\n";
            return;
        } 
    }
    db nuser{login, password};
    vdb.push_back({login, password});
    save(file, nuser);
    std::cout << "Регистрация успешна!\n\n";
}

int main(int argc, char *argv[]) {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    carg(argc, argv, help, version);
    std::vector<db> vdb;
    const std::string file = "users.db";
    int swt = 0;
    load(file, vdb); 
    while(swt != 3) {
        std::cout << "1.Логин\n2.Регистрация\n3.Выход\nВыберите действие: ";
        if(!(std::cin >> swt)) ceof();
        switch(swt) {
            case 1: {
                if(vdb.empty()) {
                    std::cerr << "База данных пуста!" << '\n';
                    break;
                };
                std::string lname; std::string lpassword;
                std::cout << "Введите логин: ";
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                if(!(std::getline(std::cin, lname))) ceof();
                std::cout << "Введите пароль: ";
                if(!(std::getline(std::cin, lpassword))) ceof();
                login(lname, lpassword, vdb);
                break;
            }
            case 2: {
                std::string lname; std::string lpassword;
                std::cout << "Введите логин: ";
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                if(!(std::getline(std::cin, lname))) ceof();
                std::cout << "Введите пароль: ";
                if(!(std::getline(std::cin, lpassword))) ceof();
                reg(lname, lpassword, vdb, file);
                break;
            }
            case 3: std::exit(0);
            default : {
                std::cout << "Неверный пункт!\n";
                break;
            }
        }
    }
}