#include "DATE.h"
#include <ctime> // Th? vi?n l?y ngày gi? h? th?ng
#pragma warning(disable : 4996) //_CRT_SECURE_NO_WARNINGS

// Constructor m?c ??nh
// Tiêu chí: Có giá tr? m?c ??nh giúp ch??ng trình tránh crash n?u ch?a nh?p d? li?u
DATE::DATE() {
    setDefaulDate();
}

// Constructor v?i tham s?
DATE::DATE(int day, int month, int year) {
    setDate(day, month, year);
}

// Gán giá tr? ngày/tháng/n?m (không ki?m tra h?p l? chi ti?t)
// Tiêu chí nâng cao có th? b? sung validate
void DATE::setDate(int day, int month, int year) {
    this->day = day;
    this->month = month;
    this->year = year;
}

// L?y ngày hi?n t?i c?a h? th?ng
void DATE::setDateIsToday() {
    std::time_t t_time = std::time(0);   // L?y th?i gian hi?n t?i
    std::tm* today = std::localtime(&t_time);
    this->day = today->tm_mday;
    this->month = today->tm_mon + 1;     // tm_mon tr? v? 0-11 ? c?ng 1
    this->year = today->tm_year + 1900;  // tm_year tính t? 1900
}

// ??t ngày m?c ??nh 01/01/2023
void DATE::setDefaulDate() {
    this->day = 1;
    this->month = 1;
    this->year = 2023;
}

// Tr? v? chu?i ngày d?ng "DD/MM/YYYY"
string DATE::display() {
    string s_day = to_string(this->day);
    string s_month = to_string(this->month);
    string s_year = to_string(this->year);

    // ??m b?o 2 ch? s? cho ngày và tháng
    if (this->day < 10) {
        s_day = "0" + s_day;
    }
    if (this->month < 10) {
        s_month = "0" + s_month;
    }
    string date = s_day + "/" + s_month + "/" + s_year;
    return date;
}

// Nh?p ngày t? bàn phím
// Có validate c? b?n (nâng cao: ki?m tra s? ngày h?p l? theo tháng/n?m nhu?n)
void DATE::inputDate() {
    do {
        cout << "Nhap ngay (1-31): ";
        cin >> this->day;
    } while (day < 1 || day > 31);

    do {
        cout << "Nhap thang (1-12): ";
        cin >> this->month;
    } while (month < 1 || month > 12);

    do {
        cout << "Nhap nam (>0): ";
        cin >> this->year;
    } while (year <= 0);
}
