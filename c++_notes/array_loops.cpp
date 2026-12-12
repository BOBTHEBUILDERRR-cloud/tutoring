#include <iostream>
#include <string>
#include <iomanip>

int main() {
    // Favorite games
    std::string games[5] = {
        "Minecraft", "Fortnite", "Valorant", "Elden Ring", "Super Smash Bros"
    };

    for (int i = 0; i < 5; ++i) {
        std::cout << i + 1 << ". " << games[i] << '\n';
    }

    // Backwards word
    char word[] = "HELLO";
    for (int i = 4; i >= 0; --i) {
        std::cout << word[i];
    }
    std::cout << '\n';

    // Weekly steps
    int steps[7] = {8200, 6500, 10300, 7400, 9100, 12000, 5600};
    int total = 0;

    for (int i = 0; i < 7; ++i) {
        std::cout << "Day " << i + 1 << ": " << steps[i] << '\n';
        total += steps[i];
    }

    double average = static_cast<double>(total) / 7;
    std::cout << "Weekly total: " << total << '\n';
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Daily average: " << average << '\n';

    // Copy an array
    int original[5] = {10, 20, 30, 40, 50};
    int copy[5];

    for (int i = 0; i < 5; ++i) {
        copy[i] = original[i];
    }

    std::cout << "Original: ";
    for (int i = 0; i < 5; ++i) {
        std::cout << original[i] << (i < 4 ? " " : "\n");
    }

    std::cout << "Copy: ";
    for (int i = 0; i < 5; ++i) {
        std::cout << copy[i] << (i < 4 ? " " : "\n");
    }

    return 0;
}