#include <iostream>
int main() {
    int score = 85;
    if (score >= 90) {
        std::cout << "A" << std::endl;
    } else if (score >= 80) {
        std::cout << "B" << std::endl;
    } else if (score >= 70) {
        std::cout << "C" << std::endl;
    } else if (score >= 60) {
        std::cout << "D" << std::endl;
    } else {
        std::cout << "F" << std::endl;
    }
    int age = 15;
    bool hasTicket = true;

    if (age <= 13 && hasTicket) {
        std::cout << "You can see the movie" << std::endl;

    }
    if (age < 13 || age > 65) {
        std::cout << "DIscount Price" << std::endl;

    }
    if (!hasTicket) {
        std::cout << "Buy a ticket first" << std::endl;

    }
    // prints: You can see the move
    return 0;
}
