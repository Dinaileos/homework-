//
// Created by Леонид Наумов on 29.11.2026.
//

#include "Request.hpp"

Request::Request(int id, int course, int priorty)
  : id(id), course(course), priorty(priorty) {}

int Request::GetCourse() const {
  return course;
}

int Request::GetPriority() const {
  return priorty;
}

int Request::GetId() const {
  return id;
}