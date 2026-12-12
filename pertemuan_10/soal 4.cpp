#include <iostream>

int main() {
    int baris = 2;
    int kolom = 3;

    int** m = new int*[baris];

    for (int i = 0; i < baris; ++i) {
        m[i] = new int[kolom];
    }

    std::cout << "Matriks berhasil dibuat.\n";

    for (int i = 0; i < baris; ++i) {
        delete[] m[i];
    }

    delete[] m;

    std::cout << "Matriks berhasil dihapus.\n";

    return 0;
}
