#include <iostream>
using namespace std;

int* resizeArray(const int* data, int ukuranLama, int ukuranBaru) {
    int* dataBaru = new int[ukuranBaru];

    int batas = (ukuranLama < ukuranBaru) ? ukuranLama : ukuranBaru;

    for (int i = 0; i < batas; i++) {
        dataBaru[i] = data[i];
    }

    for (int i = ukuranLama; i < ukuranBaru; i++) {
        dataBaru[i] = 0;
    }

    return dataBaru;
}

int main() {
    int ukuranLama = 3;
    int* data = new int[ukuranLama];

    data[0] = 10;
    data[1] = 20;
    data[2] = 30;

    cout << "Array sebelum resize: ";
    for (int i = 0; i < ukuranLama; i++) {
        cout << data[i] << " ";
    }

    int ukuranBaru = 5;

    int* dataBaru = resizeArray(data, ukuranLama, ukuranBaru);

    delete[] data;
    data = dataBaru;

    cout << "\nArray setelah resize: ";
    for (int i = 0; i < ukuranBaru; i++) {
        cout << data[i] << " ";
    }

    delete[] data;

    return 0;
}
