#include <iostream>
#include <string>

int main() {
    std::string favoriteFoods[4] = {"Pizza", "Tacos", "Pasta", "Sushi"};
    std::cout << favoriteFoods[0] << std::endl;
    std::cout << favoriteFoods[3] << std::endl;

    int nums[4] = {3, 6, 9, 12};
    nums[1] = nums[0] + nums[3];
    nums[3]--;
    std::cout << nums[1] << " " << nums[3] << " " << nums[0] * 2 << std::endl;

   int scores[4] = {70, 85, 92, 64};
    scores[0] = 75;
    scores[3] += 10;
    std::cout << scores[0] << " " << scores[1] << " " << scores[2] << " " << scores[3] << std::endl;

    int fixedNums[4] = {4, 8, 15, 16};
    std::cout << fixedNums[3] << std::endl;
    std::cout << fixedNums[0] << std::endl;

    return 0;
}