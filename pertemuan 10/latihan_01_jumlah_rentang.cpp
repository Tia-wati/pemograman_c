#include <iostream>
using namespace std;

int jumlahRentang(const int* begin, const int* end) {
    int jumlah = 0;

    for (const int* p = begin; p < end; ++p) {
        jumlah += *p;
    }

    return jumlah;
}

int main() {
    int data[] = {2, 4, 6, 8, 10};

    int* begin = data;
    int* end = data + 5;

    cout << "Jumlah seluruh elemen: "
         << jumlahRentang(begin, end) << endl;

    return 0;
}