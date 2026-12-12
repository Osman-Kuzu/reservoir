#include <iostream>
#include <random>
#include <vector>

std::vector<int> reservoir(const std::vector<int>& values, std::size_t k, unsigned seed) {
    std::vector<int> sample;
    std::mt19937 generator(seed);
    for (std::size_t i = 0; i < values.size(); ++i) {
        if (i < k) sample.push_back(values[i]);
        else { std::uniform_int_distribution<std::size_t> pick(0, i); if (pick(generator) < k) sample[pick(generator) % k] = values[i]; }
    }
    return sample;
}

#ifndef TOOL_NO_MAIN
int main() { for (int value : reservoir({1, 2, 3, 4, 5, 6}, 3, 7)) std::cout << value << ' '; std::cout << '\n'; }
#endif
