#include <iostream>
using namespace std;

void balikRentang(int* begin, int* end) {
    end--;

    while (begin < end) {
        int sementara = *begin;
        *begin = *end;
        *end = sementara;

        begin++;
        end--;
    }
}

void cetakArray(const int* begin, const int* end) {
    for (const int* p = begin; p < end; p++) {
        cout << *p << " ";
    }
    cout << endl;
}

int main() {
    int data[] = {1, 2, 3, 4, 5, 6, 7};

    cout << "Array sebelum dibalik: ";
    cetakArray(data, data + 7);

    balikRentang(data + 1, data + 5);

    cout << "Array setelah dibalik: ";
    cetakArray(data, data + 7);

    return 0;
}
