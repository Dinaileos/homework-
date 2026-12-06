#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
#include <stdexcept>
#include "Draft.hpp"

// Copy-and-swap используется в копирующем
// операторе присваивания.
//
// Move-and-swap используется в перемещающем
// операторе присваивания.
//
// При перемещающем самоприсваивании содержимое
// объекта сохраняется.
//
// После обычного перемещения источник становится пустым.
//
// Черновик хранится в динамическом массиве TextBlock,
// каждый из которых владеет собственным массивом char.

int main() {
  std::unordered_map<std::string, Draft> drafts;
  std::string cmd;

  while (std::cin >> cmd) {
    try {
      if (cmd == "new") {
        std::string name;
        std::cin >> name;
        drafts[name].clear();
      } else if (cmd == "append") {
        std::string name;
        std::string text;
        std::cin >> name >> text;
        drafts.at(name).append(text);
      } else if (cmd == "copy") {
        std::string old_draft;
        std::string new_draft;
        std::cin >> old_draft >> new_draft;
        drafts.at(old_draft) = drafts.at(new_draft);
      } else if (cmd == "move") {
        std::string old_draft;
        std::string new_draft;
        std::cin >> old_draft >> new_draft;
        drafts.at(old_draft) = std::move(drafts.at(new_draft));
      } else if (cmd == "show") {
        std::string name;
        std::cin >> name;
        std::cout << drafts.at(name) << "\n";
      } else if (cmd == "quit") {
        break;
      } else {
        throw std::invalid_argument("Unknown command");
      }
    } catch (const std::exception& e) {
      std::cout << "error: " << e.what() << "\n";
    }
  }
}