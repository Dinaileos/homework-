//
// Created by Леонид Наумов on 02.12.2026.
//

#include "IsCourse.hpp"
#include "Request.hpp"

IsCourse::IsCourse(int course)
  : course_(course) {}

bool IsCourse::operator()(const Request& recuests) const {
  return (recuests.GetCourse() == course_);
}