#include <iostream>
using namespace std;

int* cariPointer(int* data, int n, int target) {
    for (int* p = data; p < data + n; p++) {
        if (*p == target) {
            return p;
        }
    }

    return nullptr;
}

int main() {
    int data[] = {12, 25, 30, 45, 50};
    int n = 5;
    int target = 30;

    int* hasil = cariPointer(data, n, target);

    if (hasil != nullptr) {
        cout << "Data ditemukan: " << *hasil << endl;
        cout << "Alamat pointer: " << hasil << endl;
        cout << "Indeks data: " << hasil - data << endl;
    } else {
        cout << "Data tidak ditemukan." << endl;
    }

    return 0;
}
