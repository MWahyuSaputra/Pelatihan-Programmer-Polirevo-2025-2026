#include <iostream>
using namespace std;

int main() {
    int time = 22;
    //Jika waktu kurang dari 10, tampilkan "Good morning."
    if (time < 10) {
        cout << "Good morning.";
    }
    //Jika waktu kurang dari 20, tampilkan "Good day." 
    else if (time < 20) {
        cout << "Good day.";
    }
    //Jika tidak, tampilkan "Good evening."
    else {
        cout << "Good evening.";
    }
    return 0;
}
