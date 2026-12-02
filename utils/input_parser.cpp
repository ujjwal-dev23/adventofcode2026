#include "input_parser.h"

#include <fstream>
#include <print>

namespace aocutils {

std::vector<std::string> readInputIntoVector(const std::string& filename) {
  std::ifstream file(filename);

  if (!file.is_open()) {
    std::println(stderr, "Error opening file: {}", filename);
    return {};
  }

  std::string line;
  std::vector<std::string> lines;

  while (std::getline(file, line)) {
    lines.push_back(line);
  }

  return lines;
}

}  // namespace aocutils
