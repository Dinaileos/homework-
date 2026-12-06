//
// Created by Леонид Наумов on 02.12.2026.
//

#ifndef HOMEWORK_ISCOURSE_HPP
#define HOMEWORK_ISCOURSE_HPP
#include <string>
#include "RecuestsRepsitory.hpp"

class IsCourse {
private:
  int course_;
public:
  explicit IsCourse(int course);
  bool operator()(const Request& recuests) const;
};

#endif // HOMEWORK_ISCOURSE_HPP
