#include <iostream>
using namespace std;

int* buat() {
    int* x = new int(10);
    return x;
}

int main() {
    int* p = buat();

    cout << "Nilai pointer = " << *p << endl;

    delete p;
    p = nullptr;

    return 0;
}
