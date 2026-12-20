#include <iostream>

int main() {
    std::cout << "====================================\n";
    std::cout << " LATIHAN HOTS MODUL 12 - FILE I/O\n";
    std::cout << "====================================\n\n";

    std::cout << "Soal 1. Mengapa while (!in.eof()) kurang tepat?\n";
    std::cout << "Jawaban: B\n";
    std::cout << "EOF baru bernilai benar setelah percobaan baca gagal.\n\n";

    std::cout << "Soal 2. Mode untuk menambahkan data ke akhir file?\n";
    std::cout << "Jawaban: B (std::ios::app)\n\n";

    std::cout << "Soal 3. Tujuan getline(ss, field, ',')?\n";
    std::cout << "Jawaban: B\n";
    std::cout << "Memecah string sampai delimiter koma.\n\n";

    std::cout << "Soal 4. Pola membaca record biner yang benar?\n";
    std::cout << "Jawaban: B\n";
    std::cout << "Menggunakan in.read() dalam kondisi while.\n\n";

    std::cout << "Soal 5. Posisi awal record ke-3?\n";
    std::cout << "Jawaban: A\n";
    std::cout << "2 * sizeof(Rekaman)\n\n";

    std::cout << "====================================\n";
    std::cout << " SEMUA SOAL SELESAI\n";
    std::cout << "====================================\n";

    return 0;
}
