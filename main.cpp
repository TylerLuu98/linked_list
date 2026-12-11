#include "cLinkedList.h"

int main() {
  cLinkedList list;
  list.NhapListSV();
  list.Xuat();
  cout << "Tim sinh vien ten Tu...\n";
  cNode *ketQua = list.timSinhVien("sv001");
  if (ketQua != nullptr) {
    cout << "Co sinh vien trong lop:\n";
    ketQua->Xuat();
  } else {
    cout << "Khong tim thay sinh vien\n";
  }

  // Cau 4: Xoa sinh vien co MSSV bang x nhap tu ban phim
  string x;
  cout << "\nNhap MSSV can xoa: ";
  getline(cin, x);
  if (list.xoaSinhVien(x)) {
    cout << "Da xoa sinh vien co MSSV: " << x << '\n';
    list.Xuat();
  } else {
    cout << "Khong tim thay sinh vien co MSSV: " << x << " de xoa.\n";
  }

  return 0;
}
