#include <iostream>
#include <cstring>

int main() {
    char nama[20];
    const char sumber[] = "Budisantoso";

    // Menyalin teks dengan batas ukuran
    std::strncpy(nama, sumber, sizeof(nama) - 1);

    // Memastikan string diakhiri '\0'
    nama[sizeof(nama) - 1] = '\0';

    // Menambahkan teks dengan batas kapasitas tersisa
    std::strncat(
        nama,
        "!",
        sizeof(nama) - std::strlen(nama) - 1
    );

    std::cout << "Halo, " << nama << '\n';

    return 0;
}
