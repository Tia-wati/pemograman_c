#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::string pesan;

    std::cout << "Masukkan pesan log: ";
    std::getline(std::cin, pesan);

    std::ofstream out("log.txt", std::ios::app);

    if (!out.is_open()) {
        std::cout << "Gagal membuka file.\n";
        return 1;
    }

    out << pesan << '\n';
    out.close();

    std::cout << "Pesan berhasil ditambahkan ke log.txt\n";

    return 0;
}
