//
// Created by Леонид Наумов on 28.11.2026.
//

#ifndef HOMEWOR_DRAFT_HPP
#define HOMEWOR_DRAFT_HPP
#include "TextBlock.hpp"
#include <memory>
#include <string>
class Draft {
private:
  size_t capacity_;
  size_t size_;
  std::unique_ptr<TextBlock[]> blocks_;
public:
  Draft();
  ~Draft();
  Draft(const Draft&);
  Draft& operator=(const Draft&);
  Draft(Draft&&) noexcept;
  Draft& operator=(Draft&&) noexcept;
  void Swap(Draft&) noexcept;
  void Reserve(size_t new_capacity);
  void ReserveMemory();
  void AddBlock(TextBlock& text_block);
  void ShowBlocks(std::ostream& out) const;
  void append(const std::string& text);
  void clear();
};

std::ostream& operator<<(std::ostream& out, const Draft& draft);

#endif // HOMEWOR_DRAFT_HPP
