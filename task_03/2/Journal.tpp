//
// Created by Леонид Наумов on 25.11.2026.
//

#include "Journal.hpp"

template <typename T, typename P>
requires Pairable<T, P>
void Journal<T, P>::Put(T first, P second) {
  pairs_.emplace_back(first, second);
}

template <typename T, typename P>
requires Pairable<T, P>
void Journal<T, P>::Print() {
  if (pairs_.empty()) {
    std::cout << "Empty Journal" << "\n";
    return;
  }
  for (size_t i = 0; i < pairs_.size(); ++i) {
    if (i != 0) {
      std::cout << " ";
    }
    std::cout << pairs_[i];
  }
  std::cout << "\n";
}

template <typename T, typename P>
requires Pairable<T, P>
bool Journal<T, P>::Eq(int pair_a, int pair_b) {
  int size = static_cast<int>(pairs_.size());
  if ((pair_a < 0 || pair_a >= size) || (pair_b < 0 || pair_b >= size)) {
    throw std::out_of_range("некоректные инедксы");
  }
  return pairs_[pair_a] == pairs_[pair_b];
}

template <typename T, typename P>
requires Pairable<T, P>
void Journal<T, P>::Find(const T& key) {
  for (const Pair<T, P>& pair : pairs_) {
    if (pair.GetFirst() == key) {
      std::cout << pair << "\n";
      return;
    }
  }
  throw std::runtime_error("pair not found");
}