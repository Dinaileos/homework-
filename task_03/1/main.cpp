#include <iostream>
#include <string>
#include "errors.hpp"
#include "Journal.hpp"
#include "input/input_utilits.hpp"

// Дополнительная команда communist_list:
// выводит оценки, распределённые равномерно
// между лабораторными работами с сохранением
// общей суммы баллов,
// чтобы ни один товарищ не чувствовал себя общелнным
// а первый среди равных получает небольшой бонус
// правда часть изначальных балов может потеряться,
//точнее уйти в пользу партии
// Содержимое журнала не изменяется.

int main() {
  Journal journal;
  while (true) {
    auto input = ReadOneLine();
    if (!std::cin) {
      break;
    }
    std::string cmd;
    if (!(input >> cmd)) {
      continue;
    }
    try {
      if (cmd == "add") {
        long id;
        long score;
        if (!(input >> id >> score)) {
          throw ParseError("Недостаточно аргументов");
        }
        CheckCountArguments(input);
        journal.Add(id, score);
      }else if (cmd == "undo") {
        CheckCountArguments(input);
        journal.Undo();
      } else if (cmd == "list") {
        CheckCountArguments(input);
        journal.List();
      } else if (cmd == "stop") {
        CheckCountArguments(input);
        break;
      } else if (cmd == "communist_list") {
        CheckCountArguments(input);
        journal.CommunismList();
      } else  {
        throw ParseError ("unknown command");
      }
    } catch (const LabError& e) {
      std::cout << "error: " << e.what() << "\n";
    }
  }
}