#include <iostream>

int main() {
    for (int i = 10; i >= 1; i--) {
        std::cout << i << std::endl;
    }
    std::cout << "Blast off!" << std::endl;

    int count = 1;
    while (count <= 10) {
        std::cout << count << std::endl;
        count++;
    }

    for (int i = 1; i <= 19; i += 2) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    int n = 4;
    for (int i = 1; i <= 10; i++) {
        std::cout << n << " x " << i << " = " << n * i << std::endl;
    }

    return 0;
}