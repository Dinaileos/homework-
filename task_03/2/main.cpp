//
// Created by Леонид Наумов on 26.11.2026.
//
#include <iostream>
#include "Journal.hpp"
#include "input/InputUtilits.hpp"

// Concept Pairable требует, чтобы оба типа
// поддерживали сравнение на равенство и вывод в поток.
//
// Пример недопустимой пары: Pair<std::vector<int>, int>,
// так как std::vector<int> не имеет стандартного operator<<.
//
// Собственное дополнение: метод PairSwap().
// Возвращает новую пару с переставленными полями
// и шаблонными параметрами, не изменяя исходную пару.

int main() {
  Journal<std::string, int> room;
  Journal<int, std::string> course;
  while (true) {
    auto input = ReadOneLine();
    if (!std::cin) {
      break;
    }
    std::string cmd, name;
    if (!(input >> cmd)) {
      continue;
    }
    try {
      if (cmd == "quit") {
        CheckCountArguments(input);
        break;
      }
      input >> name;
      if (name == "room") {
        Command(room, cmd, input);
      } else if (name == "course") {
        Command(course, cmd, input);
      } else {
        throw std::runtime_error("unknown journal");
      }
    } catch (const std::exception&) {
      std::cout << "error\n";
    }
  }
}