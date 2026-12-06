//
// Created by Леонид Наумов on 25.11.2026.
//

#ifndef HOMEWOR_JOURNAL_HPP
#define HOMEWOR_JOURNAL_HPP

#include <vector>

class Record {
private:
  long id_;
  long score_;
public:
  explicit Record(long id, long score) : id_(id), score_(score) {}
  long GetId() const { return id_; }
  long GetScore() const { return score_; }
};
class Journal {
private:
  std::vector<Record> records_;
public:
  void Add(long id, long score);
  void List();
  void Undo();
  void CommunismList();
};

#endif // HOMEWOR_JOURNAL_HPP
