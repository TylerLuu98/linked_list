#include "cSinhVien.h"

istream &operator>>(istream &is, cSinhVien &sv) {
  cout << "Nhap ten sinh vien (nhap khoang trang hoac enter de dung): ";
  getline(is, sv.sTenSV);
  if (sv.laTenRong())
    return is;

  cout << "Nhap ma so sv: ";
  getline(is, sv.sMaSV);
  cout << "Nhap diem trung binh: ";
  is >> sv.fDiemTB;
  is.ignore();
  return is;
};
// clang-format off
ostream &operator<<(ostream &os, const cSinhVien &sv) {
  os << left << setw(15) << "Ma SV"
     << left << setw(30) << "Ten Sinh Vien"
     << right << setw(8)<< "Diem TB" << '\n';
  os << string(53, '-') << '\n';
  os << left << setw(15) << sv.sMaSV
     << left << setw(30) << sv.sTenSV
     << right << setw(8)<< sv.fDiemTB << '\n';
  return os;
};

// clang-format on
string cSinhVien::getMSSV() const { return this->sMaSV; }
string cSinhVien::getTenSV() const { return this->sTenSV; }
float cSinhVien::getGPA() const { return this->fDiemTB; }

void cSinhVien::setMaSoSV(const string &masv) { this->sMaSV = masv; }
void cSinhVien::setTenSV(const string &tenSV) { this->sTenSV = tenSV; }
void cSinhVien::setGPA(float gpa) { this->fDiemTB = gpa; }

bool cSinhVien::laTenRong() const {
  return sTenSV.empty() || sTenSV.find_first_not_of(" \t\r") == string::npos;
};
