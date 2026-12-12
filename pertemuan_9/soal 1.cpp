#include <iostream>
using namespace std;

int main() {
    int x = 5;
    int* p = &x;

    *p = 10;

    cout << "Nilai x = " << x << endl;

    return 0;
}
