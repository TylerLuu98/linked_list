#include "cLinkedList.h"
#include "cSinhVien.h"

void cLinkedList::Xuat() const {
  cout << "\n================ TRANG THAI LINKED LIST ================\n";
  cout << "head -> " << head << '\n';
  if (head == nullptr) {
    cout << "So do: head -> nullptr (Danh sach rong)\n";
    cout << "========================================================\n";
    return;
  }

  // 1. In so do tong quan dang chuoi moc noi
  cout << "So do: head";
  for (cNode *cur = head; cur != nullptr; cur = cur->next) {
    cout << " -> [" << cur->data.getTenSV() << " | " << cur << "]";
  }
  cout << " -> nullptr\n";

  // 2. In chi tiet tung node va qua trinh con tro p di chuyen
  int stt = 1;
  cNode *p = head;
  while (p != nullptr) {
    cout << "\n--- Node " << stt++ << " ---\n";
    cout << "  Dia chi node (p)        : " << p << '\n';
    p->Xuat();
    cout << "  Buoc tiep (p = p->next) : " << p->next << '\n';
    p = p->next;
  }
  cout << "\n  (p == nullptr -> Ket thuc duyet danh sach)\n";
  cout << "========================================================\n";
}

void cLinkedList::addHead(const cSinhVien &sv) {
  cout << "\n>>> BAT DAU addHead(\"" << sv.getTenSV() << "\") <<<\n";
  cout << "  [Truoc khi them] head = " << head << '\n';

  cNode *newNode = new cNode(sv);
  cout << "  [Buoc 1] Tao newNode tai dia chi: " << newNode
       << " (newNode->next = " << newNode->next << ")\n";

  newNode->next = head;
  cout << "  [Buoc 2] Gan newNode->next = head -> newNode->next = "
       << newNode->next << '\n';

  head = newNode;
  cout << "  [Buoc 3] Gan head = newNode      -> head = " << head << '\n';

  Xuat();
}

void cLinkedList::NhapListSV() {
  while (true) {
    cSinhVien sv;
    cin >> sv;
    if (sv.laTenRong())
      break;
    addHead(sv);
  }
}

cNode *cLinkedList::timSinhVien(const string &mssv) const {
  cNode *p = head;

  while (p != nullptr) {
    if (p->data.getMSSV() == mssv)
      return p;

    p = p->next;
  }

  return nullptr;
}

bool cLinkedList::xoaSinhVien(const string &x) {
  if (head == nullptr)
    return false;

  // Truong hop 2: Node can xoa nam ngay o dau danh sach
  if (head->data.getMSSV() == x) {
    cNode *temp = head; // Luu lai dia chi node dau de lat nua delete
    head = head->next;  // Doi head sang node ke tiep (node 2 thanh dau moi)
    delete temp;        // Giai phong bo nho cua node dau cu
    return true;        // Da xoa xong, thoat ham
  }

  // Truong hop 3: Node can xoa nam o giua hoac cuoi danh sach
  cNode *prev = head;       // Con tro dung ngay phia truoc node dang xet
  cNode *curr = head->next; // Con tro dang xet (bat dau tu node thu 2)
  while (curr != nullptr) { // Duyet cho den khi het danh sach
    if (curr->data.getMSSV() == x) { // Tim thay node can xoa tai curr
      prev->next = curr->next;       // Noi node truoc (prev) nhay coc qua node sau curr
      delete curr;                   // Giai phong bo nho cua curr
      return true;                   // Da xoa xong, thoat ham
    }
    prev = curr;       // Chua khop: prev buoc len vi tri cua curr
    curr = curr->next; // curr buoc sang node ke tiep
  }

  return false;
}
