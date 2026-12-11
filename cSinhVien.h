#pragma once
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

class cSinhVien {
private:
  string sMaSV;
  string sTenSV;
  float fDiemTB;

public:
  cSinhVien() {}
  cSinhVien(const string &msv, const string &hoten, float gpa)
      : sMaSV(msv), sTenSV(hoten), fDiemTB(gpa) {}
  ~cSinhVien() {}

  // getter
  string getMSSV() const;
  string getTenSV() const;
  float getGPA() const;
  // setter
  void setMaSoSV(const string &masv);
  void setTenSV(const string &tenSV);
  void setGPA(float gpa);

  // operator
  friend istream &operator>>(istream &is, cSinhVien &sv);
  friend ostream &operator<<(ostream &os, const cSinhVien &sv);

  bool laTenRong() const;

  friend class cLinkedList;
};
