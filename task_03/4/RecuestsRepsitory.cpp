//
// Created by Леонид Наумов on 29.11.2026.
//

#include "RecuestsRepsitory.hpp"

#include <algorithm>
#include <iostream>
#include <ostream>

void RecuestsRepsitory::PrintRecuests() const noexcept {
  if (requests_.empty()) {
    std::cout << "(empty)" << "\n";
    return;
  }
  for (size_t i = 0; i < requests_.size(); ++i) {
    if (i != 0) {
      std::cout << " ";
    }
    std::cout << requests_[i].GetId() << ":"
              << requests_[i].GetCourse() << ":"
              << requests_[i].GetPriority();
  }
  std::cout << "\n";
}

void RecuestsRepsitory::AddRequest(int id, int course, int priority) {
  requests_.emplace_back(id, course, priority);
}

void RecuestsRepsitory::FilterCourse(std::function<bool(const Request&)> comporator) {
  auto new_end = std::remove_if(requests_.begin(), requests_.end(), [&comporator](const Request& rec) {
  return !comporator(rec);
});
  requests_.erase(new_end, requests_.end());
}

void RecuestsRepsitory::SortRequests(std::function<bool(const Request&, const  Request&)> comporator) {
  std::sort(requests_.begin(), requests_.end(), comporator);
}

