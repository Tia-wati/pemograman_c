#include <iostream>
using namespace std;

int** transposeMatriks(int** matriks, int baris, int kolom) {
    int** hasil = new int*[kolom];

    for (int i = 0; i < kolom; i++) {
        hasil[i] = new int[baris];
    }

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            hasil[j][i] = matriks[i][j];
        }
    }

    return hasil;
}

void cetakMatriks(int** matriks, int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << matriks[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int baris = 2;
    int kolom = 3;

    int** matriks = new int*[baris];

    for (int i = 0; i < baris; i++) {
        matriks[i] = new int[kolom];
    }

    int nilai = 1;

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            matriks[i][j] = nilai++;
        }
    }

    cout << "Matriks sebelum transpose:" << endl;
    cetakMatriks(matriks, baris, kolom);

    int** hasil = transposeMatriks(matriks, baris, kolom);

    cout << "\nMatriks setelah transpose:" << endl;
    cetakMatriks(hasil, kolom, baris);

    for (int i = 0; i < baris; i++) {
        delete[] matriks[i];
    }
    delete[] matriks;

    for (int i = 0; i < kolom; i++) {
        delete[] hasil[i];
    }
    delete[] hasil;

    return 0;
}
