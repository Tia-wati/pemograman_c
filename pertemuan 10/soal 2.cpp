#include <iostream>

int main() {
    int m[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int (*p)[3] = m;

    std::cout << p[1][2] << ' '
              << (*(p + 1))[0] << '\n';

    return 0;
}
