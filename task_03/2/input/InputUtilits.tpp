//
// Created by Леонид Наумов on 06.12.2026.
//
#include <iostream>
#include <stdexcept>

template <typename T, typename P>
void Command(Journal<T, P>& journal, const std::string& cmd, std::istringstream& input) {
  if (cmd == "put") {
    T first;
    P second;
    if (!(input >> first >> second)) {
      throw std::runtime_error("invalid arguments");
    }
    CheckCountArguments(input);
    journal.Put(first, second);
  } else if (cmd == "print") {
    CheckCountArguments(input);
    journal.Print();
  } else if (cmd == "find") {
    T key;
    if (!(input >> key)) {
      throw std::runtime_error("invalid arguments");
    }
    CheckCountArguments(input);
    journal.Find(key);
  } else if (cmd == "eq") {
    int i, j;
    if (!(input >> i >> j)) {
      throw std::runtime_error("invalid arguments");
    }
    CheckCountArguments(input);
    std::cout << (journal.Eq(i, j) ? "equal" : "not equal") << "\n";
  } else {
    throw std::runtime_error("unknown command");
  }
}