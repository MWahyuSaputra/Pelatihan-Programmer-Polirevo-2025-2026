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
    // Method untuk memulai mesin mobil
    void startEngine() {
        cout << "The " << brand << " " << model << "'s engine is now running." << endl;
    }

    // Constructor
    Car(string brandInput, string modelInput, int yearInput) {
        brand = brandInput;
        model = modelInput;
        year = yearInput;
    }
};

int main() {
    //Membuat objek dari class Car
    Car Mobil_1("Toyota", "Corolla", 2020);
    // Memanggil method dari objek
    Mobil_1.startEngine();

    return 0;
}