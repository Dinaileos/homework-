//
// Created by Леонид Наумов on 25.11.2026.
//

#include "Journal.hpp"
#include "errors.hpp"
#include <iostream>
#include <algorithm>

void Journal::Add(long id, long score) {
  if (score < 0 || score > 10) {
    throw RangeError("score out of range");
  }
  records_.emplace_back(id, score);
}

void Journal::Undo() {
  if (records_.empty()) {
    throw StateError("nothing to undo");
  }
  records_.pop_back();
}

void Journal::List() {
  if (records_.empty()) {
    std::cout << "(empty)" << "\n";
    return;
  }
  for (int i = 0; i < static_cast<int>(records_.size()); ++i) {
    if (i != 0) {
      std::cout << " ";
    }
    std::cout << records_[i].GetId() << ":" << records_[i].GetScore();
  }
  std::cout << "\n";
}

void Journal::CommunismList() {
  if (records_.empty()) {
    std::cout << "(empty)" << "\n";
    return;
  }
  int sum = 0;
  int cnt = 0;
  for (int i = 0; i < static_cast<int>(records_.size()); ++i) {
    sum += records_[i].GetScore();
    ++cnt;
  }
  int bonus = sum % cnt;
  int new_score = (sum / cnt);
  std::cout << records_[0].GetId() << ":" << std::min(new_score + bonus, 10) << " ";
  for (int i = 1; i < static_cast<int>(records_.size()); ++i) {
    std::cout << records_[i].GetId() << ":" << new_score << " ";
  }
  std::cout << "\n";
}