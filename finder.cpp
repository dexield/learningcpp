#include <iostream>
#include <filesystem>
#include <string>
#include <vector>
#include <algorithm>
#include "include/arg.hpp"

struct cinfo {
    std::string path;
    uintmax_t size;
};

void help() {
    std::cout << "Usage: findbig [OPTION]\n"
              << "Lightweight CLI disk space analyzer by dexield.\n\n"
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
    std::vector<cinfo> files;
    std::string path;
    std::cout << "Enter path: ";
    std::getline(std::cin, path);
    for (const auto& entry : std::filesystem::recursive_directory_iterator(path)) {
        if(entry.is_regular_file()) {
            cinfo info;
            info.path = entry.path().string();
            info.size = entry.file_size();
            files.push_back(info);
        }
    }
    std::sort(files.begin(), files.end(), [](const cinfo& a, const cinfo& b) {
        return a.size > b.size;
    });
    for(const auto& f : files) {
        std::cout << f.size / (1024.0 * 1024.0) << " MB - " << f.path << std::endl;
    }
    return 0;
}