#include <iostream>
#include <string>
int main() {
    int score[3] = {90, 85, 72};
    double prices[3] = {4.99, 12.50, 0.75};
    char grades[4] = {'A','B','A','C'};
    bool lightsOn[3] = {true, false, true};
    std::string names[3] = {"Aarin", "Maya", "Leo"};
    int scores[5] = {90, 85, 72, 100, 64};
    std::cout << scores[0] << std::endl;
    std::cout << scores[4] << std::endl;
    scores[2] = 80;
    scores[4] += 10;
    scores[1]++;
    int total = scores[0] + scores[1];
    std::cout << "first two: " << total << std::endl;
    std::cout << scores[5] << std::endl;

    return 0;
}