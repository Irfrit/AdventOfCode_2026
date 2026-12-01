#include <cassert>
#include <fstream>
#include <iostream>

#include "common/io.hpp"

int main() {
    const std::string tmp_path = "test_input.txt";
    {
        std::ofstream out(tmp_path);
        out << "first\nsecond\n";
    }

    const auto lines = aoc::read_lines(tmp_path);
    assert(lines.size() == 2);
    assert(lines[0] == "first");
    assert(lines[1] == "second");

    std::cout << "All tests passed!\n";
    return 0;
}
