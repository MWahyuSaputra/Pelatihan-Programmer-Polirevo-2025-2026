#include <iostream>
#include <string>
using namespace std;

// Definisikan kelas Car
class Car {
public:
    string brand;
    string model;
    int year;

    // Method untuk menampilkan informasi mobil
    void InfoCar() {
        cout << "Brand: " << brand << ", Model: " << model << ", Year: " << year << endl;
    }
    // Method untuk memulai mesin mobil
    void startEngine() {
        cout << "The " << brand << " " << model << "'s engine is now running." << endl;
    }

    // Default constructor
    Car() : brand(""), model(""), year(0) {}

    // Constructor
    Car(string brandInput, string modelInput, int yearInput) {
        brand = brandInput;
        model = modelInput;
        year = yearInput;
    }
};

class Truck : public Car {
public:
    // Constructor
    Truck() {}
    // Tambahan property untuk Truck
    int loadCapacity;
    // New method specific to Truck
    void loadCargo(int weight) {
        if(weight <= loadCapacity)
        {
            cout << "The truck is loaded with " << weight << " kg of cargo." << endl;
        }

        else
        {
            cout << "The load exceeds the truck's capacity!" << endl;
        }
    }

    void startEngine() {
        cout << "The " << brand << " " << model << "'s engine is now running." << endl;
    }

    // Constructor
    Truck(string brandInput, string modelInput, int yearInput) : Car(brandInput, modelInput, yearInput) {}
};

int main() {
    // Create an object of Truck
    Truck truck1;
    truck1.brand = "Ford"; // Inherited from Car
    truck1.model = "F-150"; // Inherited from Car
    truck1.year = 2022; // Inherited from Car
    truck1.loadCapacity = 3000; // Specific to Truck
    truck1.startEngine();
    truck1.loadCargo(2500);
    return 0;
}
