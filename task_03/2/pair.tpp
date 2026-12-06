//
// Created by Леонид Наумов on 25.11.2026.
//

#include "pair.hpp"

template <typename T, typename P>
requires Pairable<T, P>
Pair<T, P>::Pair(T first, P second)
  : first_(first), second_(second) {}

template <typename T, typename P>
requires Pairable<T, P>
T Pair<T, P>::GetFirst() const{
  return first_;
}

template <typename T, typename P>
requires Pairable<T, P>
P Pair<T, P>::GetSecond() const{
  return second_;
}

template <typename T, typename P>
bool operator==(const Pair<T, P> &pair_a, const Pair<T, P> &pair_b) {
  return pair_a.GetFirst() == pair_b.GetFirst() && pair_a.GetSecond() == pair_b.GetSecond();
}

template <typename T, typename P>
std::ostream& operator<<(std::ostream& out, const Pair<T, P>& pair) {
  return out << "(" << pair.first_ << ", " << pair.second_ << ")";
}

template <typename T, typename P>
requires Pairable<T, P>
Pair<P, T> Pair<T, P>::PairSwap() const {
  return Pair<P, T>(second_, first_);
}