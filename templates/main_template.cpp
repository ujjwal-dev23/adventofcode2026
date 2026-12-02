#include <chrono>
#include <print>
#include <string>
#include <vector>

#include "input_parser.h"

// Function Prototypes
long long solve_part1(const std::vector<std::string>& data);
long long solve_part2(const std::vector<std::string>& data);

int main(int argc, char* argv[]) {
  std::string filename;
  bool use_test_data{false};

  if (argc > 1 && std::string(argv[1]) == "--test") {
    use_test_data = true;
  }

  if (use_test_data) {
    filename = "inputs/dayNtest.txt";
    std::println("--- Running in TEST mode ---");
  } else {
    filename = "inputs/dayN.txt";
  }

  // Read the file into a vector of strings
  std::vector<std::string> input_lines =
      aocutils::readInputIntoVector(filename);

  if (input_lines.empty()) {
    std::println(stderr, "Error: Could not read or file is empty.");
    return 1;
  }

  // ----------------------------------------------------------------------
  // SOLVE PART 1
  // ----------------------------------------------------------------------
  std::println("--- Solving Part 1 ---");
  auto start1 {std::chrono::high_resolution_clock::now()};

  long long answer1 {solve_part1(input_lines)};

  auto end1 {std::chrono::high_resolution_clock::now()};
  auto duration1 {
      std::chrono::duration_cast<std::chrono::milliseconds>(end1 - start1)};

  std::println("Part 1 Answer: {}", answer1);
  std::println("Time taken: {}ms", duration1.count());

  std::print("\n");

  // ----------------------------------------------------------------------
  // SOLVE PART 2
  // ----------------------------------------------------------------------
  std::println("--- Solving Part 2 ---");
  auto start2 {std::chrono::high_resolution_clock::now()};

  long long answer2 {solve_part2(input_lines)};

  auto end2 {std::chrono::high_resolution_clock::now()};
  auto duration2 {
      std::chrono::duration_cast<std::chrono::milliseconds>(end2 - start2)};

  std::println("Part 2 Answer: {}", answer2);
  std::println("Time taken: {}ms", duration2.count());

  return 0;
}

// ----------------------------------------------------------------------
// IMPLEMENTATIONS
// ----------------------------------------------------------------------

long long solve_part1(const std::vector<std::string>& data) {
  // TODO: Write Part 1 logic here
  return 0;
}

long long solve_part2(const std::vector<std::string>& data) {
  // TODO: Write Part 2 logic here
  return 0;
}
