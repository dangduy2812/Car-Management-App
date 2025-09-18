#pragma once
#include <iostream>
#include <string>
using namespace std;

/*
 * L?p DATE
 * ?áp ?ng tiêu chí: "Thi?t k? l?p DATE" (2 ?i?m - Tiêu chí ch?c n?ng)
 * L?u tr? ngày/tháng/n?m, có kh? n?ng nh?p, hi?n th? và thi?t l?p giá tr? m?c ??nh ho?c ngày hi?n t?i.
 */
class DATE {
private:
    int day;    // ngày (1-31)
    int month;  // tháng (1-12)
    int year;   // n?m (>= 0)

public:
    DATE();                              // Constructor m?c ??nh: 01/01/2023
    DATE(int day, int month, int year);  // Constructor v?i tham s?

    void setDate(int day, int month, int year); // Gán ngày/tháng/n?m (không validate chi ti?t)
    void setDateIsToday();               // ??t giá tr? là ngày hi?n t?i
    void setDefaulDate();                 // ??t giá tr? m?c ??nh 01/01/2023

    string display();                     // Tr? v? chu?i d?ng "DD/MM/YYYY"
    void inputDate();                     // Nh?p giá tr? t? bàn phím (có validate c? b?n)
};
