#pragma once
#include<iostream>
#include <iomanip>
#include "DATE.h"
#include "Person.h"

using namespace std;

/*
 * Lớp cha Vehicle
 * Tiêu chí chức năng: Quản lý thông tin cơ bản của xe
 * Các thuộc tính: hãng, năm sản xuất, màu, series, chủ xe, ngày bán, hạn bảo hành, trạng thái bán.
 */
class Vehicle {
protected:
    string brand;           // Hãng xe
    int year;               // Năm sản xuất
    string color;           // Màu xe
    int series;             // Số series (9 số)
    Person owner;           // Thông tin chủ xe    
    DATE sale_date;         // Ngày bán
    DATE warranty_period;   // Hạn bảo hành
    bool status;            // Xe đã bán hay chưa

public:
    Vehicle();
    ~Vehicle();
    Vehicle(string brand);
    Vehicle(string brand, int year, string color, int series);

    virtual void input();       // Nhập thông tin xe (cơ bản)
    virtual void display();     // Hiển thị thông tin xe (cơ bản)

    void inputPersonInfor();    // Nhập thông tin chủ xe
    void inputCarInfor();       // Nhập thông tin xe
    void saleCar();             // Bán xe
    void updateInfor();         // Cập nhật thông tin

    int getSeries();            // Lấy số series
    Person getOwner();          // Lấy thông tin chủ xe
    bool getStatus();           // Lấy trạng thái bán
};
