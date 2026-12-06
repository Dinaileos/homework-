//
// Created by Леонид Наумов on 29.11.2026.
//

#ifndef DRAFT_REQUESTS_HPP
#define DRAFT_REQUESTS_HPP

class Request {
private:
  int id;
  int course;
  int priorty;
public:
  Request(int id, int course, int priorty);
  int GetId() const;
  int GetCourse() const;
  int GetPriority() const;
};

#endif // DRAFT_REQUESTS_HPP
