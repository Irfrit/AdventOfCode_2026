#pragma once

#include <string>
#include <vector>

namespace aoc {

// Reads all lines from a text file. Throws std::runtime_error if the file cannot be opened.
std::vector<std::string> read_lines(const std::string& path);

}  // namespace aoc
