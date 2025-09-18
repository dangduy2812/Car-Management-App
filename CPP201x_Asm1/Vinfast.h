#pragma once
#pragma once
#include "Vehicle.h"

/*
 * L?p Vinfast k? th?a t? Vehicle
 * Thêm thu?c tính ??c thù: xe ?i?n hay không
 */
class Vinfast : public Vehicle {
private:
    bool electric; // true = xe ?i?n, false = xe x?ng

public:
    Vinfast();
    Vinfast(string brand);
    ~Vinfast();

    void input() override;   // Nh?p thông tin xe Vinfast
    void display() override; // Xu?t thông tin xe Vinfast
};
