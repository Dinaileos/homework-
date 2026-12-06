//
// Created by Леонид Наумов on 06.12.2026.
//

#ifndef HOMEWORK_PRINTERGUARD_HPP
#define HOMEWORK_PRINTERGUARD_HPP
#include <string>

class PrinterGuard {
private:
  std::string name_;
  static int active_count_;
  static int users_count_;
public:
  PrinterGuard (const std::string& name);
  ~PrinterGuard ();
  PrinterGuard (const PrinterGuard&) = delete;
  PrinterGuard& operator= (const PrinterGuard&) = delete;
  void Use();
  static bool IsFree();
  static int GetUsersCount();
};

#endif // HOMEWORK_PRINTERGUARD_HPP
