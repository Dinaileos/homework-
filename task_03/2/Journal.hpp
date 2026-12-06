//
// Created by Леонид Наумов on 25.11.2026.
//

#ifndef HOMEWOR_JOURNAL_HPP
#define HOMEWOR_JOURNAL_HPP

#include "pair.hpp"
#include <vector>
template <typename T, typename P>
requires Pairable<T, P>
class Journal {
private:
  std::vector<Pair<T, P> > pairs_;

public:
  void Put(T first, P second);
  void Print();
  void Find(const T& key);
  bool Eq(int pair_a, int pair_b);
};

#include "Journal.tpp"

#endif // HOMEWOR_JOURNAL_HPP
