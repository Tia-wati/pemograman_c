#include <iostream>
using namespace std;

int main() {
    int* p = new int(5);

    int* alamatLama = p;

    p = new int(10);

    cout << "Nilai pointer baru = " << *p << endl;

    cout << "Alamat alokasi pertama masih disimpan."
         << endl;

    delete alamatLama;
    delete p;

    return 0;
}
