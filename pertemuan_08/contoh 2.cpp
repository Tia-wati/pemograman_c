#include <iostream>
#include <limits>
#include <string>

int main() {
    std::string namaDepan;

    std::cout << "Nama depan: ";
    std::cin >> namaDepan; // Berhenti di spasi

    std::cout << "Terbaca oleh >>: [" << namaDepan << "]\n";

    // Buang sisa baris agar getline berikutnya bersih.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::string namaLengkap;

    std::cout << "Nama lengkap: ";
    std::getline(std::cin, namaLengkap);

    std::cout << "Terbaca oleh getline: [" << namaLengkap << "]\n";

    int umur;

    std::cout << "Umur: ";
    std::cin >> umur;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::string alamat;

    std::cout << "Alamat: ";
    std::getline(std::cin, alamat);

    std::cout << "Umur " << umur
              << ", alamat [" << alamat << "]\n";

    return 0;
}
