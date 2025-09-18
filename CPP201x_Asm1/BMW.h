#pragma once
#include "Vehicle.h"

/*
 * L?p BMW k? th?a t? Vehicle
 * Thêm thu?c tính ??c thù: model (dòng xe)
 */
class BMW : public Vehicle {
private:
    string model; // M?u xe (VD: X5, M4, i8)

public:
    BMW();
    BMW(string brand);
    ~BMW();

    void input() override;   // Nh?p thông tin xe BMW
    void display() override; // Xu?t thông tin xe BMW
};
