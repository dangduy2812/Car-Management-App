#pragma once
#include "DATE.h"
#include <string>
#include <iostream>
using namespace std;

/*
 * L?p Person
 * ?áp ?ng tiêu chí: "Thi?t k? l?p Person" (2 ?i?m - Tiêu chí ch?c n?ng)
 * L?u tr? thông tin m?t ng??i: h? tên, ngày sinh, ??a ch?, s? ?i?n tho?i.
 */
class Person {
private:
    string name;              // Tên
    DATE dob;                  // Ngày sinh (DD/MM/YYYY)
    string address;           // ??a ch?
    unsigned long phoneNumber; // S? ?i?n tho?i 10 s?

public:
    Person();   // Constructor m?c ??nh
    ~Person();  // Destructor

    void inputInforPerson();      // Nh?p thông tin m?t ng??i
    void setDefaultInforPerson(); // Cài ??t thông tin m?c ??nh
    void outputInforPerson();     // Xu?t thông tin m?t ng??i
};
