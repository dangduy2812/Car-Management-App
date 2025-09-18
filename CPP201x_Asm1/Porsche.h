#pragma once
#include "Vehicle.h"

/*
 * L?p Porsche k? th?a t? Vehicle
 * B? sung thu?c tính ??c thù: t?c ?? t?i ?a (km/h)
 */
class Porsche : public Vehicle
{
private:
    int topSpeed; // T?c ?? t?i ?a (km/h)

public:
    Porsche();
    Porsche(string brand);
    ~Porsche();

    void input() override;   // Nh?p thông tin xe Porsche
    void display() override; // Xu?t thông tin xe Porsche
};
