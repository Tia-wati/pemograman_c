#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    double ipk;
};

int main() {
    int n = 3;

    Mahasiswa* data = new Mahasiswa[n];

    data[0] = {"Andi", 3.50};
    data[1] = {"Budi", 3.90};
    data[2] = {"Citra", 3.70};

    cout << "Data mahasiswa:" << endl;

    for (int i = 0; i < n; i++) {
        cout << "Nama: " << data[i].nama << endl;
        cout << "IPK: " << data[i].ipk << endl;
    }

    delete[] data;

    cout << "\nMemori array berhasil dibebaskan." << endl;

    return 0;
}