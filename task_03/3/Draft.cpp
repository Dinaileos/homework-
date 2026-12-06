//
// Created by Леонид Наумов on 28.11.2026.
//
#include <utility>
#include <memory>
#include "Draft.hpp"
#include <iostream>
#include "config.hpp"

Draft::Draft() {
  capacity_ = cStartSizeDraft;
  size_ = 0;
  blocks_ = std::make_unique<TextBlock[]>(capacity_);
}

Draft::~Draft() = default;

Draft::Draft(const Draft& other)
  : capacity_(0), size_(0) {
  Reserve(other.capacity_);
  for (size_t i = 0; i < other.size_; i++) {
    blocks_[i] = other.blocks_[i];
  }
  size_ = other.size_;
}

void Draft::Swap(Draft& other) noexcept {
  std::swap(capacity_, other.capacity_);
  std::swap(size_, other.size_);
  std::swap(blocks_, other.blocks_);
}

Draft& Draft::operator=(const Draft& other) {
  Draft temp(other);
  Swap(temp);
  return *this;

}

Draft::Draft(Draft&& other) noexcept
:capacity_(other.capacity_), size_(other.size_), blocks_(std::move(other.blocks_)) {
  other.capacity_ = 0;
  other.size_ = 0;
}

Draft& Draft::operator=(Draft&& other) noexcept {
  Draft temp(std::move(other));
  Swap(temp);
  return *this;
}

void Draft::Reserve(size_t new_capacity) {
  if (new_capacity > capacity_) {
    auto new_blocks = std::make_unique<TextBlock[]>(new_capacity);
    for (size_t i = 0; i < size_; i++) {
      new_blocks[i] = std::move(blocks_[i]);
    }
    blocks_ = std::move(new_blocks);
    capacity_ = new_capacity;
  }
}

void Draft::ReserveMemory(){
  if (capacity_ == 0) {
    Reserve(cStartSizeDraft);
  } else {
    Reserve(capacity_ * cCapasityGrowth);
  }
}

void Draft::AddBlock(TextBlock& text_block) {
  if (size_ < capacity_) {
    blocks_[size_++] = std::move(text_block);
  } else {
    ReserveMemory();
    blocks_[size_++] = std::move(text_block);
  }
}

void Draft::ShowBlocks(std::ostream& out) const {
  if (size_ == 0) {
    out << "(empty)";
    return;
  }
  for (size_t i = 0; i < size_; i++) {
    out << blocks_[i].GetTextBlock();
  }
}

void Draft::append(const std::string& text) {
  TextBlock block(text);
  AddBlock(block);
}

void Draft::clear() {
  size_ = 0;
}

std::ostream& operator<<(std::ostream& out, const Draft& draft) {
  draft.ShowBlocks(out);
  return out;
}