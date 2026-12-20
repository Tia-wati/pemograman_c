#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::string nama;

    std::cout << "Masukkan nama: ";
    std::getline(std::cin, nama);

    std::ofstream out("nama.txt");

    if (!out.is_open()) {
        std::cout << "Gagal membuka file.\n";
        return 1;
    }

    out << nama << '\n';
    out.close();

    std::cout << "Nama berhasil disimpan ke nama.txt\n";

    return 0;
}
