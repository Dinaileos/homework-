//
// Created by Леонид Наумов on 25.11.2026.
//

#ifndef HOMEWOR_PAIR_HPP
#define HOMEWOR_PAIR_HPP

#include <ostream>
#include <iostream>
#include <concepts>

template <typename T, typename P>
concept Pairable = requires (
    const T& first_a,
    const T& first_b,
    const P& second_a,
    const P& second_b,
    std::ostream& out) {
  { first_a == first_b } -> std::convertible_to<bool>;
  { second_a == second_b } -> std::convertible_to<bool>;
  { out << first_a } -> std::same_as<std::ostream&>;
  { out << second_a } -> std::same_as<std::ostream&>;
};

template <typename T, typename P>
requires Pairable<T, P>
class Pair {
private:
  T first_;
  P second_;
public:
  Pair(T first, P second);
  T GetFirst() const;
  P GetSecond() const;
  Pair<P, T> PairSwap() const;
  template <typename U, typename V>
  friend std::ostream& operator<<(std::ostream& out, const Pair<U, V>& pair);
};



#include "pair.tpp"
#endif // HOMEWOR_PAIR_HPP
