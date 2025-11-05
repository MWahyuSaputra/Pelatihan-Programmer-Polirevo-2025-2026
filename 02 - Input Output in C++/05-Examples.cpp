#include <iostream>
#include <string> 

// Namespace std biar nggak perlu menulis 'std::' berulang kali
using namespace std;

int main() {
    // --- CONTOH OUTPUT ---
    cout << "Selamat datang di Pelatihan POLIREVO!" << endl;
    cout << "---------------------------------------" << endl;

    // --- CONTOH INPUT ---
    // 1. Input integer (angka bulat)
    int umur; 
    cout << "Umur Anda: "; 
    // cin: Membaca input keyboard dan menyimpannya di 'umur'
    cin >> umur;

    // Membersihkan buffer input (penting setelah 'std::cin >>')
    cin.ignore(1000, '\n'); 

    // 2. Input string (teks)
    string nama;
    cout << "Nama Lengkap: ";
    getline(cin, nama);

    // --- MENAMPILKAN KEMBALI INPUT ---
    cout << "\n--- Hasil Input ---" << endl;
    cout << "Halo, " << nama << "!" << endl;
    cout << "Anda berumur " << umur << " tahun." << endl;

    return 0;
}