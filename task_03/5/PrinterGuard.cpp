//
// Created by Леонид Наумов on 06.12.2026.
//

#include "PrinterGuard.hpp"

#include <iostream>
#include <ostream>

int PrinterGuard::active_count_ = 0;
int PrinterGuard::users_count_ = 0;
PrinterGuard::PrinterGuard (const std::string& name)
: name_(name) {
  if (!IsFree()) {
    throw std::runtime_error("printer is busy");
  }
  ++active_count_;
  ++users_count_;
  std::cout << "acquired " << name_ << "\n";
}
PrinterGuard::~PrinterGuard () {
  --active_count_;
  std::cout << "released " << name_ << "\n";
}
bool PrinterGuard::IsFree () {
  return active_count_ == 0;
}

void PrinterGuard::Use() {
  if (IsFree()) {
    throw std::runtime_error("Printer is not acquired");
  }
  std::cout << "using " << name_ << "\n";
}

int PrinterGuard::GetUsersCount() {
  return users_count_;
}