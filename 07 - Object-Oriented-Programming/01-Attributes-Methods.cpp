#include <iostream>
#include <string>

using namespace std;

// Definisikan kelas Car 
class Car {
// Akses spesicifier
public:
    string  brand;  
    string  model;
    int     year;

    // Method untuk menampilkan informasi mobil
    void InfoCar() {
        cout << "Brand: " << brand << ", Model: " << model << ", Year: " << year << endl;
    }
};

int main() {
    // Membuat objek dari kelas Car
    Car myCar;
    // Mengatur atribut objek
    myCar.brand = "Toyota";
    myCar.model = "Camry";
    myCar.year = 2020;
    // Memanggil method untuk menampilkan informasi mobil
    myCar.InfoCar();
    return 0;
}
