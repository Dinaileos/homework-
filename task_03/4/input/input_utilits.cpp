#include <iostream>
#include <string>
#include <sstream>
#include <stdexcept>
#include "input_utilits.hpp"

void ClearInputLine() {
  std::cin.clear();
  char simbol;
  while (std::cin.get(simbol)) {
    if (simbol == '\n') {
      break;
    }
  }
}

void CheckCountArguments(std::istringstream& input) {
  std::string empty_test;
  if (input >> empty_test) {
    throw std::runtime_error("too many arguments");
  }
}

std::istringstream ReadOneLine() {
  std::string line;
  std::getline(std::cin, line);
  std::istringstream input(line);
  return input;
}