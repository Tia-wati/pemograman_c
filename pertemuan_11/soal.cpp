#include <iostream>
using namespace std;

struct Titik {
    int x;
    int y;
};

int main() {
    Titik t{3, 7};

    cout << t.x + t.y << endl;

    return 0;
}