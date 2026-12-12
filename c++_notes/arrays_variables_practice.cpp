#include <iostream>
#include <string>
int main(){
    int scores[6] = {88, 92, 79, 95, 84, 91};
    int total = 0;
    for (int score : scores ) {
    
     total += score;
    }
    double average = (double)total/6;
    std::cout << average << std::endl;
    std::cout << total << std::endl;
    return 0;

}