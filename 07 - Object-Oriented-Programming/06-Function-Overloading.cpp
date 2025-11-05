#include <iostream>
using namespace std;

class MathOperation {
    public:
        int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
    
    int add(int a, int b, int c) {
        return a + b + c;
    }

    double add(double a, double b, double c) {
        return a + b + c;
    }
};

int main() {
    MathOperation math;
    cout << "Addition of two integers: " << math.add(5, 3) << endl;
    // Output: 8
    cout << "Addition of two doubles: " << math.add(2.5, 3.7) << endl;
    // Output: 6.2
    cout << "Addition of three integers: " << math.add(1, 2, 3) << endl;
    // Output: 6
    cout << "Addition of three doubles: " << math.add(1.0, 2.33, 3.33) << endl;
    // Output: 6.66
    return 0;
}