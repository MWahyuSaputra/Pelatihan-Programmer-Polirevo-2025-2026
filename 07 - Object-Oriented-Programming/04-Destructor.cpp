#include <iostream>
using namespace std;

// Definisikan kelas Mahasiswa
class Mahasiswa {
    public:
        // Constructor
        Mahasiswa() { 
            cout << "Hallo!" << endl; 
        }
        
        // Destructor
        ~Mahasiswa() {
            cout << "Sampai jumpa!" << endl; 
        }
};

int main() {
    // Membuat objek dari kelas Mahasiswa
    Mahasiswa mhs; // Contoh 1
    cout << "Semangat!" << endl;
    // Mahasiswa mhs; // Contoh 2
}