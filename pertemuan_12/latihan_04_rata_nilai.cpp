#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::ifstream in("nilai.txt");

    if (!in.is_open()) {
        std::cout << "File nilai.txt tidak ditemukan.\n";
        return 1;
    }

    std::string baris;
    std::string nama;
    std::string nilaiTeks;

    double total = 0;
    int jumlah = 0;

    while (std::getline(in, baris)) {
        std::stringstream ss(baris);

        if (std::getline(ss, nama, ',') &&
            std::getline(ss, nilaiTeks)) {

            try {
                double nilai = std::stod(nilaiTeks);
                total += nilai;
                ++jumlah;
            } catch (...) {
                std::cout << "Data nilai tidak valid.\n";
            }
        }
    }

    if (jumlah > 0) {
        std::cout << "Rata-rata nilai: "
                  << total / jumlah << '\n';
    } else {
        std::cout << "Tidak ada data nilai.\n";
    }

    in.close();

    return 0;
}
