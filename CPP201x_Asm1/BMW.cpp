#include "BMW.h"

// Constructor m?c ??nh
BMW::BMW() : Vehicle() {
    model = "N/A";
}

// Constructor truy?n hãng xe
BMW::BMW(string brand) : Vehicle(brand) {
    model = "N/A";
}

// Destructor
BMW::~BMW() {}

// Nh?p thông tin BMW
void BMW::input() {
    Vehicle::input(); // G?i nh?p thông tin c? b?n t? l?p cha
    cout << "Nhap model xe: ";
    cin.ignore();          // Xóa b? nh? ??m
    getline(cin, model);   // Nh?p c? dòng (model có th? ch?a kho?ng tr?ng)
}

// Hi?n th? thông tin BMW
void BMW::display() {
    cout << "\n===== Thong tin xe BMW =====" << endl;

    // Thông tin ch? s? h?u
    cout << " - Thong tin chu so huu: " << endl;
    owner.outputInforPerson();

    // Thông tin xe
    cout << " - Thong tin xe: " << endl;
    cout << left << "\t"
        << setw(10) << "Hang xe"
        << setw(8) << "Model"
        << setw(10) << "Nam SX"
        << setw(8) << "Mau son"
        << setw(15) << "So Series"
        << setw(15) << "Ngay ban"
        << setw(15) << "Bao hanh"
        << setw(15) << "Trang thai"
        << endl;

    cout << "\t"
        << setw(10) << brand
        << setw(8) << model
        << setw(10) << year
        << setw(8) << color
        << setw(15) << series
        << setw(15) << sale_date.display()
        << setw(15) << warranty_period.display()
        << setw(15) << (status ? "Da ban" : "Chua ban")
        << endl;
}
