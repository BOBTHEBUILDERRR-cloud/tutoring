#include <iostream>

int main() {
    for (int i = 0; i<5; i++) {
        std::cout << i << std::endl;
    }
    int count = 3;
    while (count > 0) {
        std::cout << count << std::endl;
        count--;
    }
    std::cout << "liftoff!" << std::endl;

    for (int i = 1; i<=5; i++) {
        std::cout << "3 x " << i << "= " << 3 * i << std::endl;

    }
    double savings = 100;
    int years = 0;
    while (savings < 100000) {
        savings = savings * 2;
        years++;
    }
    std::cout << "it took " << years << "years to reach " << savings << std::endl;

    for (int i =2; i<=20; i+=2) {
        std::cout << i << " ";
    }
}