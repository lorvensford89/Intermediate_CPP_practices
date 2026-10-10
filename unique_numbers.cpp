#include <iostream>
#include <vector>
#include <random>
#include <set>

int main() {

    

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> distr(1, 100);

    std::set<int> unique_numbers;

    while (unique_numbers.size() < 10) {
        unique_numbers.insert(distr(gen));
    }

    std::vector<int> random_numbers(unique_numbers.begin(), unique_numbers.end());

    for (const auto& number : random_numbers){
        std::cout << number << " ";
    }

    return 0;
}
