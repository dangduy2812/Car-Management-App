#include "Person.h"
#include <iomanip> // setw

// Constructor m?c ??nh
// Tiêu chí: Tránh crash khi ch?a nh?p d? li?u
Person::Person() {
    setDefaultInforPerson();
}

// Destructor
Person::~Person() {}

// Nh?p thông tin m?t ng??i
// Có validate c? b?n cho s? ?i?n tho?i (Tiêu chí nâng cao)
void Person::inputInforPerson() {
    cout << "-> Nhap thong tin chu xe: " << endl;

    cin.ignore();
    cout << "Nhap ho ten: ";
    getline(cin, name);

    cout << "Nhap ngay sinh:" << endl;
    dob.inputDate();

    cout << "Nhap dia chi: ";
    getline(cin, address);

    // Validate s? ?i?n tho?i: 10 ch? s?
    string phone;
    do {
        cout << "Nhap so dien thoai (10 so): ";
        cin >> phone;
    } while (phone.length() != 10 || phone.find_first_not_of("0123456789") != string::npos);

    phoneNumber = stoul(phone); // chuy?n string ? unsigned long
}

// Cài ??t thông tin m?c ??nh
void Person::setDefaultInforPerson() {
    name = "N/A";
    dob.setDefaulDate();
    address = "N/A";
    phoneNumber = 0;
}

// Xu?t thông tin m?t ng??i
void Person::outputInforPerson() {
    cout << left << "\t"
        << setw(25) << "Ho ten"
        << setw(15) << "Ngay sinh"
        << setw(25) << "Dia chi"
        << setw(10) << "Dien thoai"
        << endl;

    cout << "\t"
        << setw(25) << name
        << setw(15) << dob.display()
        << setw(25) << address
        << setw(10) << phoneNumber
        << endl;
}
