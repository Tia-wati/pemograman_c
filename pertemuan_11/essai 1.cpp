
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Mahasiswa {
    string nama;
    double ipk;
};

int main() {
    Mahasiswa data[2] = {
        {"Budi", 3.5},
        {"Siti", 3.9}
    };

    cout << "Sebelum diurutkan:" << endl;

    for (int i = 0; i < 2; i++) {
        cout << data[i].nama << " - "
             << data[i].ipk << endl;
    }

    for (int i = 0; i < 2; i++) {
        int maks = i;

        for (int j = i + 1; j < 2; j++) {
            if (data[j].ipk > data[maks].ipk) {
                maks = j;
            }
        }

        swap(data[i], data[maks]);
    }

    cout << "\nSesudah diurutkan:" << endl;

    for (int i = 0; i < 2; i++) {
        cout << data[i].nama << " - "
             << data[i].ipk << endl;
    }

    return 0;
}

    

