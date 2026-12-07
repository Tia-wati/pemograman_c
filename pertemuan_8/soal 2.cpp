#include <iostream>
#include <string>

int main() {
    std::string s = "abcdef";

    s.replace(1, 3, "XY");

    std::cout << s << '\n';

    return 0;
}
