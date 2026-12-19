#include <iostream>
using namespace std;

struct X {
    char a;
    int b;
    char c;
};

int main() {
    cout << "Ukuran char: " << sizeof(char) << " byte" << endl;
    cout << "Ukuran int: " << sizeof(int) << " byte" << endl;
    cout << "Ukuran struct X: " << sizeof(X) << " byte" << endl;

    return 0;
}