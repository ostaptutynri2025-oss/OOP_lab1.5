#pragma once
#include "Liquid.h"

class Solution {
private:
    Liquid liquid;         // Поле "рідина" (об'єкт іншого класу)
    double relativeAmount; // Відносна кількість речовини (> 0)

public:
    Solution();

    // Константні методи зчитування
    Liquid getLiquid() const;
    double getRelativeAmount() const;

    // Методи запису
    bool setLiquid(const Liquid& l);
    bool setRelativeAmount(double amount);

    // Обов'язкові методи
    bool Init(const Liquid& l, double amount);
    void Read();
    void Display() const;
    std::string toString() const;

    // Специфічні методи варіанту
    bool reassign(const Liquid& newLiquid, double newAmount);
    bool changeRelativeAmount(double delta); // Зміна кількості на певну величину
}; 