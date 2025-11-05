#include <iostream>

int main() {
    // While loop example: Print numbers from 1 to 5
    std::cout << "While loop example:" << std::endl;
    int i = 1;
    while (i <= 5) {
        std::cout << i << " ";
        i++;
    }
    std::cout << std::endl << std::endl;

    // Do-while loop example: Print numbers from 1 to 5
    std::cout << "Do-while loop example:" << std::endl;
    int j = 1;
    do {
        std::cout << j << " ";
        j++;
    } while (j <= 5);
    std::cout << std::endl << std::endl;

    // For loop example: Print numbers from 1 to 5
    std::cout << "For loop example:" << std::endl;
    for (int k = 1; k <= 5; k++) {
        std::cout << k << " ";
    }
    std::cout << std::endl << std::endl;

    // For unlimited (infinite loop) example: Print numbers indefinitely until user stops
    std::cout << "For unlimited (infinite loop) example:" << std::endl;
    std::cout << "This will print numbers indefinitely. Press Ctrl+C to stop." << std::endl;
    for (int m = 1; ; m++) {
        std::cout << m << " ";
        // In a real program, you might add a condition or break, but for demonstration:
        if (m >= 10) break; // Added break to prevent infinite output in this example
    }
    std::cout << std::endl;

    return 0;
}
