#include "Vinfast.h"

// Constructor m?c ??nh
Vinfast::Vinfast() : Vehicle() {
    electric = false;
}

// Constructor truy?n hãng xe
Vinfast::Vinfast(string brand) : Vehicle(brand) {
    electric = false;
}

// Destructor
Vinfast::~Vinfast() {}

// Nh?p thông tin Vinfast
void Vinfast::input() {
    Vehicle::input(); // G?i nh?p thông tin c? b?n t? l?p cha

    int choice;
    do {
        cout << "Xe dien? (1 = Co, 0 = Khong): ";
        cin >> choice;
    } while (choice != 0 && choice != 1);

    electric = (choice == 1);
}

// Hi?n th? thông tin Vinfast
void Vinfast::display() {
    cout << "\n===== Thong tin xe Vinfast =====" << endl;

    // Thông tin ch? s? h?u
    cout << " - Thong tin chu so huu: " << endl;
    owner.outputInforPerson();

    // Thông tin xe
    cout << " - Thong tin xe: " << endl;
    cout << left << "\t"
        << setw(10) << "Hang xe"
        << setw(8) << "Xe dien"
        << setw(10) << "Nam SX"
        << setw(8) << "Mau son"
        << setw(15) << "So Series"
        << setw(15) << "Ngay ban"
        << setw(15) << "Bao hanh"
        << setw(15) << "Trang thai"
        << endl;

    cout << "\t"
        << setw(10) << brand
        << setw(8) << (electric ? "Co" : "Khong")
        << setw(10) << year
        << setw(8) << color
        << setw(15) << series
        << setw(15) << sale_date.display()
        << setw(15) << warranty_period.display()
        << setw(15) << (status ? "Da ban" : "Chua ban")
        << endl;
}
