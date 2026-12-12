int nums[] = {4, 8, 15};
Size 3

int nums[5] = {1, 2};
1 2 0 0 0

int nums[5] = {};
0 0 0 0 0

for (int i = 0; i < SIZE; i++) {
    std::cout << scores[i] << std::endl;

}

for (int score : scores) {
    std::cout << score << " ";
}

int highest = scores[0];
for (int i = 1; i < SIZE; i++) {
    if (scores[i]>highest) {
        highest = scores[i];

    }
}
std::cout << "Highest: " << highest << std::endl;