#include <iostream>
using namespace std;

void tampilkan(int data[]) {
    cout << "Ukuran parameter array = "
         << sizeof(data) << " byte" << endl;
}

int main() {
    int angka[10];

    cout << "Ukuran array = "
         << sizeof(angka) << " byte" << endl;

    tampilkan(angka);

    return 0;
}
