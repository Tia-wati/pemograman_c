#include <iostream>

int main() {
    int data[5] = {10, 20, 30, 40, 50};
    int* p = data;

    std::cout << (p + 5) - p << '\n';

    return 0;
}
