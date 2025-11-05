#include <iostream>
#include <string>

using namespace std;

// Definisikan kelas Pekerja
class Pekerja {
    // Akses specifier
    public:
        string nama;
        int umur;
        int gaji; // Atribut dengan akses specifier public (Cara Pertama)

    private:
        // int gaji;  // Uncoment untuk melihat perbedaan akses specifier
};

int main() {
    // Membuat objek dari kelas Pekerja
    Pekerja pekerja1;
    // Mengatur atribut objek
    pekerja1.nama = "Budi";
    pekerja1.umur = 30;
    pekerja1.gaji = 10000000;
    // Memanggil atribut untuk menampilkan informasi pekerja
    cout << pekerja1.nama << endl;
    cout << pekerja1.umur << endl;
    cout << pekerja1.gaji << endl;

    return 0;
}