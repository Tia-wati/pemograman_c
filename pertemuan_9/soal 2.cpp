#include <iostream>
using namespace std;

int main() {
    int angka[] = {10, 20, 30, 40};
    int* p = angka;

    cout << "Nilai *(p + 2) = " << *(p + 2) << endl;
    cout << "Nilai p[1] = " << p[1] << endl;

    return 0;
}
