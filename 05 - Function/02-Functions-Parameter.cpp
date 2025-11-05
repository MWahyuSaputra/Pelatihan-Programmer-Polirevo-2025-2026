#include <iostream>
#include <string>
using namespace std;

// Definisi fungsi myFunction dengan parameter
void myFunction(string fname) {
    cout << fname << " Refsnes\n";
}

int main() {
    // Memanggil fungsi myFunction dengan argumen "Liam"
    myFunction("Liam");
    // Memanggil fungsi myFunction dengan argumen "Jenny"
    myFunction("Jenny");
    // Memanggil fungsi myFunction dengan argumen "Anja"
    myFunction("Anja");
    return 0;
}
