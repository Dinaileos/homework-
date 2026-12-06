//
// Created by Леонид Наумов on 29.11.2026.
//

#ifndef DRAFT_RECUESTSREPSITORY_HPP
#define DRAFT_RECUESTSREPSITORY_HPP
#include "Request.hpp"
#include <vector>
#include <functional>
class RecuestsRepsitory {
private:
  std::vector<Request> requests_;
  public:
  void PrintRecuests() const noexcept;

  void AddRequest(int id, int course, int priorty);

  void FilterCourse(std::function<bool(const Request&)> comporator);

  void SortRequests(std::function<bool(const Request&, const Request&)> comporator);

};

#endif // DRAFT_RECUESTSREPSITORY_HPP
