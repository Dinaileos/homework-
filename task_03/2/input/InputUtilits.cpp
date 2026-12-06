//
// Created by Леонид Наумов on 06.12.2026.
//

#include "InputUtilits.hpp"
#include <iostream>
#include <stdexcept>

void CheckCountArguments(std::istringstream& input) {
  std::string empty_test;

  if (input >> empty_test) {
    throw std::runtime_error("too many arguments");
  }
}

std::istringstream ReadOneLine() {
  std::string line;
  std::getline(std::cin, line);
  return std::istringstream(line);
}