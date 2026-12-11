#pragma once
#include "cNode.h"

class cLinkedList {
private:
  cNode *head;

public:
  cLinkedList() : head(nullptr) {}
  ~cLinkedList() {}

  void Xuat() const;
  void NhapListSV();
  void addHead(const cSinhVien &sv);

  cNode *timSinhVien(const string &mssv) const;
  bool xoaSinhVien(const string &x);
};
