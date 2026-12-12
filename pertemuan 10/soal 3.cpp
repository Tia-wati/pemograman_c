#include <iostream>

void f(int a[10]) {
    std::cout << sizeof(a);
}

int main() {
    int a[10];

    std::cout << sizeof(a) << ' ';
    f(a);

    std::cout << '\n';

    return 0;
}
