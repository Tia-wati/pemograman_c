#include <iostream>
#include <string>

int main() {
    int n;

    std::cin >> n;

    std::string s;

    std::getline(std::cin, s);

    std::cout << "[" << s << "]";

    return 0;
}
