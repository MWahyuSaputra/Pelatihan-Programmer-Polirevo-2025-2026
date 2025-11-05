#include <iostream>
using namespace std;

int main() {
    int age = 20;
    bool isCitizen = true;

    // If statement with nested if
    if (age >= 18) {
        cout << "Old enough to vote.\n";
        // Nested if
        if (isCitizen) {
        cout << "And you are a citizen, so you can vote!\n";
        }
        // Nested else
        else {
        cout << "But you must be a citizen to vote.\n";
        }
    } 
    // Else statement
    else {
        cout << "Not old enough to vote.\n";
    }

    return 0;
}
