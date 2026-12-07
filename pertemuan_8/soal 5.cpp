#include <iostream>
#include <string>

int main() {
    std::string s = "12abc";

    std::size_t pos = 0;

    int n = std::stoi(s, &pos);

    std::cout << n << ' ' << pos;

    return 0;
}
