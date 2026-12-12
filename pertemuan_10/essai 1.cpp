#include <iostream>

// Alternatif 1: Mengembalikan int*
int* resizeReturn(int* data, int lama, int baru) {
    int* hasil = new int[baru]();

    for (int i = 0; i < lama && i < baru; ++i) {
        hasil[i] = data[i];
    }

    delete[] data;

    return hasil;
}

// Alternatif 2: Menggunakan int*&
void resizeRef(int*& data, int lama, int baru) {
    int* hasil = new int[baru]();

    for (int i = 0; i < lama && i < baru; ++i) {
        hasil[i] = data[i];
    }

    delete[] data;

    data = hasil;
}

// Fungsi mencetak array
void cetak(int* data, int ukuran) {
    for (int i = 0; i < ukuran; ++i) {
        std::cout << data[i] << ' ';
    }

    std::cout << '\n';
}

int main() {

    // Alternatif 1: Mengembalikan int*
    std::cout << "ALTERNATIF 1\n";

    int* data1 = new int[3]{10, 20, 30};

    std::cout << "Sebelum resize: ";
    cetak(data1, 3);

    data1 = resizeReturn(data1, 3, 5);

    std::cout << "Sesudah resize: ";
    cetak(data1, 5);

    delete[] data1;
    data1 = nullptr;


    // Alternatif 2: Menggunakan int*&
    std::cout << "\nALTERNATIF 2\n";

    int* data2 = new int[3]{10, 20, 30};

    std::cout << "Sebelum resize: ";
    cetak(data2, 3);

    resizeRef(data2, 3, 5);

    std::cout << "Sesudah resize: ";
    cetak(data2, 5);

    delete[] data2;
    data2 = nullptr;

    return 0;
}
