//
// Created by Леонид Наумов on 25.11.2026.
//

#ifndef HOMEWOR_ERRORS_HPP
#define HOMEWOR_ERRORS_HPP
#include <stdexcept>
#include <string>

class LabError : public std::runtime_error {
    public:
        explicit LabError(const std::string& message_) : runtime_error(message_) {}
};

class ParseError : public LabError {
    public:
        explicit ParseError(const std::string& message_) : LabError(message_) {}
};

class RangeError : public LabError {
  public:
      explicit RangeError(const std::string& message_) : LabError(message_) {}
};

class StateError : public LabError {
    public:
        explicit StateError(const std::string& message_) : LabError(message_) {}
};
#endif // HOMEWOR_ERRORS_HPP
