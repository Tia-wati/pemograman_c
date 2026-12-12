#include <iostream>

void ubah(int* begin, int* end) {
    for (; begin < end; ++begin) {
        *begin += 1;
    }
}

int main() {
    int a[] = {1, 2, 3};

    ubah(a + 1, a + 3);

    std::cout << a[0] << ' '
              << a[1] << ' '
              << a[2] << '\n';

    return 0;
}
