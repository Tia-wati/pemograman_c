#include <iostream>
#include <string>

int main() {
    std::string s = "Belajar";

    s += " C++";          // operator +=
    s.append(" Modern");  // Tambah di akhir
    s.insert(0, ">> ");   // Sisipkan di awal

    std::cout << "Awal : " << s << '\n';

    std::cout << "substr(3,7): " << s.substr(3, 7) << '\n';

    std::size_t pos = s.find("C++");

    if (pos != std::string::npos) {
        std::cout << "C++ ditemukan di indeks " << pos << '\n';

        s.replace(pos, 3, "Python"); // Ganti 3 karakter mulai pos
    }

    std::cout << "Setelah replace: " << s << '\n';

    s.erase(0, 3); // Hapus ">> "

    std::cout << "Setelah erase : " << s << '\n';

    std::cout << "rfind('a') : " << s.rfind('a') << '\n';
    std::cout << "find('z') : " << s.find('z') << " (npos)\n";

    if (s.compare("Belajar Python Modern") == 0) {
        std::cout << "Isi string sama dengan pembanding.\n";
    }

    return 0;
}
