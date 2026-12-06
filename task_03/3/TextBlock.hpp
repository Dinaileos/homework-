#ifndef HOMEWOR_TEXTBLOCK_HPP
#define HOMEWOR_TEXTBLOCK_HPP
#include <string>
#include <memory>


class TextBlock {
private:
  std::unique_ptr<char[]> text_;
  size_t size_ = 0;
public:
  TextBlock() = default;
  explicit TextBlock(const std::string& text);
  TextBlock(const TextBlock& other);
  TextBlock& operator=(const TextBlock& other);
  TextBlock(TextBlock&& other) noexcept;
  TextBlock& operator=(TextBlock&& other) noexcept;
  ~TextBlock() = default;
  const char* GetTextBlock() const;
  void Swap(TextBlock& other) noexcept;
};

#endif // HOMEWOR_TEXTBLOCK_HPP
