#include <iostream>
#include <memory>
using namespace std;

// Menggunakan unique_ptr
int proses(int n) {
    if (n <= 0) {
        return -1;
    }

    unique_ptr<int[]> data(new int[n]);

    for (int i = 0; i < n; i++) {
        data[i] = i + 1;
    }

    cout << "Isi data: ";

    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;

    return 0;
}

int main() {
    int n;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    int hasil = proses(n);

    if (hasil == -1) {
        cout << "Jumlah data tidak valid." << endl;
    } else {
        cout << "Proses berhasil." << endl;
    }

    return 0;
}
