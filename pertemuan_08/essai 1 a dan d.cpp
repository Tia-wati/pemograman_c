#include <iostream>
#include <string>
#include <limits>

// Fungsi untuk membaca baris yang tidak kosong
std::string bacaBaris() {
    std::string teks;

    do {
        std::cout << "Masukkan nama: ";
        std::getline(std::cin, teks);

        if (teks.empty()) {
            std::cout << "Nama tidak boleh kosong!\n";
        }

    } while (teks.empty());

    return teks;
}

int main() {
    int umur;
    std::string nama;

    // Memasukkan umur
    std::cout << "Umur: ";
    std::cin >> umur;

    // Membuang sisa Enter
    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(), '\n'
    );

    // Memanggil fungsi bacaBaris()
    nama = bacaBaris();

    // Menampilkan hasil
    std::cout << "Umur = " << umur << '\n';
    std::cout << "Nama = " << nama << '\n';

    return 0;
}
