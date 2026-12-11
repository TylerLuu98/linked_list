#pragma once
#include "cSinhVien.h"

class cNode {
private:
  cSinhVien data;
  cNode *next;

public:
  cNode(const cSinhVien &sv) : data(sv), next(nullptr) {}
  ~cNode() {}

  void Xuat() const;
  friend class cLinkedList;
};
