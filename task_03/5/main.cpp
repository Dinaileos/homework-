#include <iostream>
#include <stdexcept>
#include "PrinterGuard.hpp"

// PrinterGuard моделирует захват общего принтера.
//
// Собственное расширение: GetUsersCount() возвращает
// общее количество успешных захватов ресурса.
//
// При исключении деструктор автоматически освобождает
// ресурс. Это подтверждается выводом released перед error
// и состоянием free после обработки исключения.

int main() {
  {
    PrinterGuard guard("lab-printer");
    guard.Use();
  }
  std::cout << (PrinterGuard::IsFree() ? "free" : "busy") << '\n';
  try {
    PrinterGuard guard("lab-printer");
    throw std::runtime_error("simulated failure");
  } catch (const std::exception& e) {
    std::cout << "error: " << e.what() << '\n';
  }
  std::cout << (PrinterGuard::IsFree() ? "free" : "busy") << '\n';
}
