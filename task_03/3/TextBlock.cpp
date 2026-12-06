#include "TextBlock.hpp"
#include <memory>
#include <string>
#include <cstddef>
#include <utility>

TextBlock::TextBlock(const std::string& text)
    : text_(std::make_unique<char[]>(text.size() + 1)),
      size_(text.size()) {
  for (size_t i = 0; i < size_; ++i) {
    text_[i] = text[i];
  }
  text_[size_] = '\0';
}

const char* TextBlock::GetTextBlock() const {
  if (text_ == nullptr) {
    return "";
  }
  return text_.get();
}

TextBlock::TextBlock(const TextBlock& other)
    : text_(std::make_unique<char[]>(other.size_ + 1)),
      size_(other.size_) {
  for (size_t i = 0; i < size_; ++i) {
    text_[i] = other.text_[i];
  }

  text_[size_] = '\0';
}

void TextBlock::Swap(TextBlock& other) noexcept {
  std::swap(text_, other.text_);
  std::swap(size_, other.size_);
}

TextBlock& TextBlock::operator=(const TextBlock& other) {
  TextBlock temp(other);
  Swap(temp);
  return *this;
}

TextBlock::TextBlock(TextBlock&& other) noexcept
    : text_(std::move(other.text_)),
      size_(other.size_) {
  other.size_ = 0;
}

TextBlock& TextBlock::operator=(TextBlock&& other) noexcept {
  TextBlock temp(std::move(other));
  Swap(temp);
  return *this;
}