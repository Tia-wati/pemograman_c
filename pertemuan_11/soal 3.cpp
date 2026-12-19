#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    double ipk;
};

int main() {
    Mahasiswa data[3] = {
        {"Andi", "101", 3.50},
        {"Budi", "102", 3.90},
        {"Citra", "103", 3.70}
    };

    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (data[j].ipk > data[i].ipk) {
                swap(data[i], data[j]);
            }
        }
    }

    cout << "Data mahasiswa setelah diurutkan:" << endl;

    for (int i = 0; i < 3; i++) {
        cout << "Nama: " << data[i].nama << endl;
        cout << "NIM: " << data[i].nim << endl;
        cout << "IPK: " << data[i].ipk << endl;
        cout << endl;
    }

    return 0;
}