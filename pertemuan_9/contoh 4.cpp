#include <iostream>

int main() {
    int nilai = 10;
    int lain = 20;

    // Pointer ke const
    const int* p1 = &nilai;

    std::cout << "*p1 = " << *p1 << '\n';

    p1 = &lain; // boleh: pindah objek

    std::cout << "*p1 setelah pindah = "
              << *p1 << '\n';

    // Pointer const
    int* const p2 = &nilai;

    *p2 = 15; // boleh: ubah nilai

    std::cout << "nilai setelah *p2 = 15: "
              << nilai << '\n';

    // Pointer const ke const
    const int* const p3 = &nilai;

    std::cout << "*p3 = " << *p3 << '\n';

    // *p1 = 99;  // error: nilai melalui p1 const
    // p2 = &lain; // error: p2 const
    // *p3 = 99;  // error
    // p3 = &lain; // error

    return 0;
}
