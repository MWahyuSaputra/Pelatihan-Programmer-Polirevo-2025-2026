#include <iostream>
using namespace std;

int main() {
    int age = 18;

    // Lebih besar dari
    cout << (age > 18) << "\n";  // 0 (false)
    //Kurang dari
    cout << (age < 18) << "\n";  // 0 (false)
    //Lebih besar dari atau sama dengan
    cout << (age >= 18) << "\n"; // 1 (true), old enough to vote
    //Kurang dari atau sama dengan
    cout << (age <= 18) << "\n";  // 1 (true), old enough
    //Sama dengan
    cout << (age == 18) << "\n"; // 1 (true),
    //Tidak sama dengan
    cout << (age != 18) << "\n"; // 0 (false)

    return 0;
}
