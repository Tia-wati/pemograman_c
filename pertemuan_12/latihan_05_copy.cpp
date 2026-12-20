#include <fstream>
#include <iostream>

int main() {
    std::ifstream sumber("sumber.bin", std::ios::binary);
    std::ofstream tujuan("salinan.bin", std::ios::binary);

    if (!sumber.is_open()) {
        std::cout << "File sumber tidak ditemukan.\n";
        return 1;
    }

    if (!tujuan.is_open()) {
        std::cout << "Gagal membuat file salinan.\n";
        return 1;
    }

    char buffer[4096];

    while (sumber.read(buffer, sizeof(buffer)) ||
           sumber.gcount() > 0) {
        tujuan.write(buffer, sumber.gcount());
    }

    if (!sumber.eof() || !tujuan) {
        std::cout << "Terjadi kesalahan saat menyalin.\n";
        return 1;
    }

    sumber.close();
    tujuan.close();

    std::cout << "File berhasil disalin.\n";

    return 0;
}
