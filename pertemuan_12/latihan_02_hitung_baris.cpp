#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream in("contoh_teks.txt");

    if (!in.is_open()) {
        std::cout << "File tidak ditemukan.\n";
        return 1;
    }

    std::string baris;
    int jumlah = 0;

    while (std::getline(in, baris)) {
        ++jumlah;
    }

    std::cout << "Jumlah baris: " << jumlah << '\n';

    in.close();

    return 0;
}
