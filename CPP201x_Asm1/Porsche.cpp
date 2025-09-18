#include "Porsche.h"

// Constructor m?c ??nh
Porsche::Porsche() : Vehicle() {
    topSpeed = 0;
}

// Constructor truy?n hãng xe
Porsche::Porsche(string brand) : Vehicle(brand) {
    topSpeed = 0;
}

// Destructor
Porsche::~Porsche() {}

// Nh?p thông tin Porsche
void Porsche::input() {
    Vehicle::input(); // G?i nh?p thông tin c? b?n t? l?p cha
    cout << "Nhap toc do toi da (km/h): ";
    cin >> topSpeed;
}

// Hi?n th? thông tin Porsche
void Porsche::display() {
    cout << "\n===== Thong tin xe Porsche =====" << endl;

    // Hi?n th? thông tin ch? s? h?u
    cout << " - Thong tin chu so huu: " << endl;
    owner.outputInforPerson();

    // Hi?n th? thông tin xe
    cout << " - Thong tin xe: " << endl;
    cout << left << "\t"
        << setw(10) << "Hang xe"
        << setw(15) << "Toc do toi da"
        << setw(10) << "Nam SX"
        << setw(8) << "Mau son"
        << setw(15) << "So Series"
        << setw(15) << "Ngay ban"
        << setw(15) << "Bao hanh"
        << setw(15) << "Trang thai"
        << endl;

    cout << "\t"
        << setw(10) << brand
        << setw(15) << topSpeed
        << setw(10) << year
        << setw(8) << color
        << setw(15) << series
        << setw(15) << sale_date.display()
        << setw(15) << warranty_period.display()
        << setw(15) << (status ? "Da ban" : "Chua ban")
        << endl;
}
