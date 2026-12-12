#include <iostream>

// Bagian C: Matriks array biasa
void cetak(int (*m)[4], int baris, int kolom) {
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            std::cout << m[i][j] << '\t';
        }

        std::cout << '\n';
    }
}

// Bagian D: Membuat matriks dinamis
int** buatMatriks(int baris, int kolom) {
    int** m = new int*[baris];

    for (int i = 0; i < baris; ++i) {
        m[i] = new int[kolom];
    }

    return m;
}

// Mengisi matriks dinamis
void isiMatriks(int** m, int baris, int kolom) {
    int nilai = 1;

    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            m[i][j] = nilai++;
        }
    }
}

// Mencetak matriks dinamis
void cetakDinamis(int** m, int baris, int kolom) {
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            std::cout << m[i][j] << '\t';
        }

        std::cout << '\n';
    }
}

// Menghapus matriks dinamis
void hapusMatriks(int** m, int baris) {
    for (int i = 0; i < baris; ++i) {
        delete[] m[i];
    }

    delete[] m;
}

int main() {

    // Bagian C
    std::cout << "MATRIKS ARRAY BIASA\n";

    int m[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    cetak(m, 3, 4);


    // Bagian D
    std::cout << "\nMATRIKS DINAMIS\n";

    int baris = 3;
    int kolom = 4;

    int** hasil = buatMatriks(baris, kolom);

    isiMatriks(hasil, baris, kolom);

    cetakDinamis(hasil, baris, kolom);

    hapusMatriks(hasil, baris);

    std::cout << "\nMemori matriks berhasil dihapus.\n";

    return 0;
}
