#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    double ipk;
};

int main() {
    Mahasiswa m{"Budi", 3.75};

    Mahasiswa* p = &m;
    p->ipk = 3.90;

    cout << m.ipk << endl;

    return 0;
}