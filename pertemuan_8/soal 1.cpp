
#include <iostream>
#include <cstring>

int main() {
    char s[] = "Halo";

    std::cout << sizeof(s) << ' '
              << std::strlen(s) << '\n';

    return 0;
}
