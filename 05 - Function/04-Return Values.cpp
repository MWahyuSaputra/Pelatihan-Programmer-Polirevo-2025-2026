#include <iostream>
using namespace std;

// Definisi fungsi myFunction dengan nilai kembalian
int myFunction(int x, int y) {
    // Mengembalikan nilai penjumlahan x dan y
    return x + y;
}

int main() {
    // Memanggil fungsi myFunction dan menampilkan hasilnya
    cout << myFunction(5, 3);
    return 0;
}
