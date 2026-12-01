#include <algorithm>
#include <array>
#include <fstream>
#include <iostream>
#include <limits>
#include <unordered_map>
#include <utility>

int main() {
    std::ifstream file("inputs/day01.txt");
    if (!file) {
        std::cerr << "Could not open inputs/day01.txt\n";
        return 1;
    }

    std::unordered_map<long long, long long> counts;
    long long num;
    while (file >> num) {
        counts[num]++;
    }

    // Each entry is {count, value}
    std::array<std::pair<long long, long long>, 3> top3 = {{{0, 0}, {0, 0}, {0, 0}}};
    for (const auto& [val, count] : counts) {
        if (count > top3[2].first) {
            top3[2] = {count, val};
            std::sort(top3.begin(), top3.end(),
                      [](const auto& a, const auto& b) { return a.first > b.first; });
        }
    }

    std::cout << (top3[0].second * top3[1].second * top3[2].second) << '\n';

    constexpr long long INF = std::numeric_limits<long long>::max();
    // each entry is {count, value}
    std::array<std::pair<long long, long long>, 3> bot3 = {{{INF, 0}, {INF, 0}, {INF, 0}}};
    for (const auto& [val, count] : counts) {
        if (count < bot3[2].first) {
            bot3[2] = {count, val};
            std::sort(bot3.begin(), bot3.end(),
                      [](const auto& a, const auto& b) { return a.first < b.first; });
        }
    }

    std::cout << (bot3[0].second * bot3[1].second * bot3[2].second) << '\n';
}
