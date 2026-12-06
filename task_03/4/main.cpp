
#include <iostream>
#include <string>
#include <stdexcept>

#include "RecuestsRepsitory.hpp"
#include "IsCourse.hpp"
#include "input/input_utilits.hpp"

// Дополнительная команда sixseven оставляет только
// заявки, в идентификаторах которых содержится 67.

int main() {
  RecuestsRepsitory repository;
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
        int id, course, priority;
        if (!(input >> id >> course >> priority)) {
          throw std::runtime_error("invalid arguments");
        }
        CheckCountArguments(input);
        repository.AddRequest(id, course, priority);
      } else if (cmd == "print") {
        CheckCountArguments(input);
        repository.PrintRecuests();
      } else if (cmd == "filter_course") {
        int course;
        if (!(input >> course)) {
          throw std::runtime_error("invalid arguments");
        }
        CheckCountArguments(input);
        repository.FilterCourse(IsCourse(course));
      } else if (cmd == "sort_priority") {
        CheckCountArguments(input);
        repository.SortRequests([](const Request& a, const Request& b) {
          return a.GetPriority() > b.GetPriority();
        });
      } else if (cmd == "sixseven") {
        CheckCountArguments(input);
        repository.FilterCourse([](const Request& req) {
          return std::to_string(req.GetId()).find("67")
              != std::string::npos;
        });
      } else if (cmd == "quit") {
        CheckCountArguments(input);
        break;
      } else {
        throw std::runtime_error("unknown command");
      }
    } catch (const std::exception&) {
      std::cout << "error\n";
    }
  }
}