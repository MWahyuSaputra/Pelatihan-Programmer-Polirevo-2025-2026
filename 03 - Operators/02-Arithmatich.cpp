#include <iostream>
using namespace std;

int main() {
    // Deklarasi variabel
    int x = 10;
    int y = 3;

    // Operasi aritmatika Penjumlahan
    cout << (x + y) << "\n"; // 13
    // Operasi aritmatika Pengurangan
    cout << (x - y) << "\n"; // 7
    // Operasi aritmatika Perkalian
    cout << (x * y) << "\n"; // 30
    // Operasi aritmatika Pembagian dan Modulus
    cout << (x / y) << "\n"; // 3  (integer division!)
    // Operasi aritmatika Modulus
    cout << (x % y) << "\n"; // 1

    // Operasi aritmatika Increment dan Decrement
    int z = 5;
    //Increment
    ++z;
    cout << z << "\n"; // 6
    //Decrement
    --z;
    cout << z << "\n"; // 5

    return 0;
}
